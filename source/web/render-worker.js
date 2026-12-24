// Render thread: owns the page's canvas (an OffscreenCanvas, taken once per page) and draws on it what the game
// thread sends, one message per frame (source/render/recorder.js), replayed by gl-renderer.js, which also blends
// the last two frames on the display's rate (smoothing; options.smooth false switches it off). Unlike the game
// thread it returns to its event loop after every frame, which is what lets the browser show the picture and free
// what it used. The page runs many races on one canvas (source/race-runner.js): the canvas and the renderer stay,
// and between races the recorder sends { reset: true } on the frame port, which deletes every texture, puts the
// renderer's state back and clears the picture (GLRenderer.reset).
//
// Where a browser gives WebGL 2 to the page but not to an OffscreenCanvas (Playwright's Linux WebKit, GNOME Web, Safari
// before 17), the same code runs on the page instead (startRenderThread with a page scope: race-runner.js
// PageRenderThread), drawing on the page's own canvas: the messages are the same, only their thread differs.
//
// Page -> this worker:
//   { t: 'init', canvas, ctrl, port, width, height, samples, debug, smooth, frameCap, page }   once (page: drawing on the
//       page's own canvas, not an OffscreenCanvas)
//   { t: 'resize', width, height, samples, id }   the drawing size or MSAA changed (id comes back with 'resized')
//   { t: 'fps', on }                            count the pictures shown per second (FPS weergeven) or not
// This worker -> page:
//   { t: 'ready', width, height, samples, supportedSamples, maxSize }, { t: 'resized', ... } (the same fields); with
//       failed: { width, height, samples } when the GPU could not make buffers that large (out of memory, or more than
//       BUDGET): the previous size is kept, or without MSAA (fit)
//   { t: 'shown', race }       the race's first picture that is not all black (its loading screen) is on the canvas
//   { t: 'reset', race, textures }   a race's textures are deleted
//   { t: 'fps', fps }          pictures per second (null while it warms up), the JS reconstruction's FpsCounter
//   { t: 'rstats', shownPerSec, framesPerSec, paired, unpaired, textures, decals, followed, followSnapped, held }   once a
//       second (draws in that second: surface shadows replayed; tagged draws paired with their owner's, of them cut loose
//       because the owner jumped; engine flares held at the newer pass; source/host/shadows.js)
//   { t: 'fatal', message }
import { GLRenderer } from '../render/gl-renderer.js';
import { CMD_SIZE } from '../render/recorder.js';
import { CTRL } from './shared.js';

let renderer = null, ctrl = null;
// where messages go and frames are asked for: the worker's global scope, or the page's stand-in (startRenderThread)
let scope = null;
// a frame that came in a shared buffer is copied to this thread's memory first: the game thread writes there
// again two frames later, and not every browser lets WebGL read from shared memory
let mine = new ArrayBuffer(0);
// the race the frames belong to; waiting: its first picture with something on it is not on the canvas yet;
// shownAt: the shown-picture count after which the display loop tells the page (-1: not yet / already told)
let race = 0, waiting = false, shownAt = -1;
let fpsOn = false;

/**
 * Does a frame put something on the screen other than black? A race starts with black full-screen pictures (the
 * primary written black, frames 1-2), then the game's own loading screen (0x424360) and the race: a draw, a fill
 * or a picture with a coloured pixel (every 61st looked at) counts.
 */
function hasContent(buf, f) {
  const c = new Float64Array(buf, 0, f.nc);
  const bytes = new Uint8Array(buf, f.nc * 8 + f.nv * 32 + f.ni * 4, f.nb);
  for (let k = 0; k < f.nc;) {
    const op = c[k];
    if (op === 6 || op === 7) return true;                              // DRAW, DRAWIDX
    if (op === 10 && c[k + 6] !== 0) return true;                       // FILL with a colour
    if (op === 9) {                                                     // IMAGE: w x h source pixels (RGBA) at its offset
      const at = c[k + 9], n = c[k + 6] * c[k + 7] * 4;
      for (let p = at; p < at + n; p += 61 * 4) if (bytes[p] | bytes[p + 1] | bytes[p + 2]) return true;
    }
    k += CMD_SIZE[op] || 1;
  }
  return false;
}

// The most the buffers may take (two screens and the display buffer with their depth, the resolve buffer): a size past
// it is refused before the GPU is asked, which on some drivers loses the context instead of failing (fit).
const BUDGET = { desktop: 2 * 2 ** 30, phone: 768 * 2 ** 20 };
let budget = BUDGET.desktop;
const bytesFor = (w, h, s) => w * h * ((3 * 4 + 2 * 4) * Math.max(1, s) + (s > 1 ? 8 : 0));
/** Buffers of w x h with s samples, or false (refused: the renderer has none of a usable size until the next fit). */
function tryResize(w, h, s) {
  if (bytesFor(w, h, s) > budget) return false;
  try { return renderer.resize(w, h, s) !== false; } catch { return false; }
}
/**
 * The asked size, else the previous one (prev), else that without MSAA, else the original 640 x 480 without MSAA;
 * returns failed (the asked size) when it was not the asked one.
 */
function fit(w, h, s, prev) {
  if (tryResize(w, h, s)) return null;
  const failed = { width: w, height: h, samples: s };
  for (const [pw, ph, ps] of [...(prev ? [[prev.width, prev.height, prev.samples], [prev.width, prev.height, 0]] : []), [640, 480, 0]]) {
    if (tryResize(pw, ph, ps)) return failed;
  }
  return failed;
}
const sizeInfo = () => ({ width: renderer.width, height: renderer.height, samples: renderer.samples, supportedSamples: renderer.supportedSamples, maxSize: renderer.maxSize });
const fatal = (err) => scope.postMessage({ t: 'fatal', message: String(err && err.message ? err.message : err) });

/** "FPS weergeven", as the JS reconstruction's fps-counter.js: shown pictures per second over one-second windows
 * after a two-second warm-up; a pause or stall of more than a second starts it again. */
const fps = {
  previous: null, elapsed: 0, frames: 0, warmup: 2, value: null,
  reset() { this.previous = null; this.elapsed = 0; this.frames = 0; this.warmup = 2; if (this.value !== null) { this.value = null; scope.postMessage({ t: 'fps', fps: null }); } },
  frame(time, count) {
    const dt = this.previous === null ? 0 : (time - this.previous) / 1000;
    this.previous = time;
    if (dt <= 0) return;
    if (dt > 1) { this.elapsed = this.frames = 0; this.warmup = 2; if (this.value !== null) { this.value = null; scope.postMessage({ t: 'fps', fps: null }); } return; }
    if (this.warmup > 0) { this.warmup -= dt; return; }
    this.elapsed += dt; this.frames += count;
    if (this.elapsed < 1) return;
    this.value = this.frames / this.elapsed; this.elapsed = this.frames = 0;
    scope.postMessage({ t: 'fps', fps: this.value });
  },
};

/** The JS reconstruction's frame-limit.js: on phones and tablets (the page says so: frameCap) a 90 or 120 Hz
 * display gets at most about 60 pictures a second; 60 Hz and slower displays never skip one. */
const limiter = {
  intervalMs: 1000 / 60, toleranceMs: 2, next: -Infinity,
  due(time) {
    if (time < this.next - this.toleranceMs) return false;
    this.next += this.intervalMs;
    if (this.next <= time) this.next = time + this.intervalMs;
    return true;
  },
};

function init(d) {
  ctrl = new Int32Array(d.ctrl);
  const smooth = d.smooth !== false;
  if (d.frameCap) budget = BUDGET.phone;
  // Drawing on the page's canvas (d.page: race-runner.js PageRenderThread), the drawing buffer is kept after each
  // picture: a WebKit that paints the page itself (Playwright's Linux WebKit; presumably WebKitGTK without accelerated
  // compositing) reads the canvas then, and a buffer the compositor had taken and cleared showed black (after 2.2.0,
  // W1 in docs/functional-parity.md). An OffscreenCanvas in this worker keeps the default (not kept).
  renderer = new GLRenderer(d.canvas, { debug: d.debug || {}, smooth, samples: 0, preserveDrawingBuffer: d.page === true });
  const failed = fit(d.width, d.height, d.samples || 0, null);
  fpsOn = !!d.fps;
  // the display loop: a blend of the last two passes of the game at the display's own rate (gl-renderer.js
  // present), at most 60 a second on a phone; it also counts the pictures shown (FPS) and tells the page when a
  // race's first picture is on the canvas
  let lastShown = renderer.stats.displayed;
  const display = (time) => {
    scope.requestAnimationFrame(display);
    if (d.frameCap && !limiter.due(time)) return;
    if (smooth) {
      try { renderer.present(performance.timeOrigin + performance.now()); } catch (err) { fatal(err); }
    }
    const shown = renderer.stats.displayed;
    if (shown !== lastShown) {
      if (fpsOn) fps.frame(time, 1);
      if (shownAt >= 0 && shown > shownAt) { shownAt = -1; scope.postMessage({ t: 'shown', race }); }
      lastShown = shown;
    }
  };
  scope.requestAnimationFrame(display);
  d.port.onmessage = (m) => {
    const f = m.data;
    if (f.reset) {
      // a race starts or ended: its textures and state go, the picture is cleared
      try { renderer.reset(); } catch (err) { fatal(err); }
      Atomics.store(ctrl, CTRL.DEAD, 0);
      if (f.race !== undefined) { race = f.race; waiting = true; shownAt = -1; }
      fps.reset();
      scope.postMessage({ t: 'reset', race: f.race, ended: !!f.ended, textures: renderer.textures.size });
      return;
    }
    try {
      let buf = f.buf;
      if (typeof SharedArrayBuffer === 'function' && buf instanceof SharedArrayBuffer) {
        const n = f.nc * 8 + f.nv * 32 + f.ni * 4 + f.nb;
        if (mine.byteLength < n) mine = new ArrayBuffer(Math.max(n, mine.byteLength * 2));
        new Uint8Array(mine).set(new Uint8Array(buf, 0, n));
        buf = mine;
      }
      const first = waiting && hasContent(buf, f);
      const before = renderer.stats.displayed;
      renderer.receive({ buf, nc: f.nc, nv: f.nv, ni: f.ni, nb: f.nb, t: f.t });
      if (first) {
        // the race's first picture with something on it: on the canvas now (a 2D frame, or no smoothing), or at the
        // display loop's next picture
        waiting = false;
        if (renderer.stats.displayed > before) scope.postMessage({ t: 'shown', race });
        else shownAt = renderer.stats.displayed;
      }
    } catch (err) {
      Atomics.store(ctrl, CTRL.DEAD, 1);
      fatal(err);
    }
    Atomics.add(ctrl, CTRL.FRAMES, 1);
    Atomics.notify(ctrl, CTRL.FRAMES);
  };
  // once a second: pictures shown, game frames received, draws paired for blending, textures held (for checks and
  // ?stats)
  let last = { ...renderer.stats }, lastAt = performance.now();
  setInterval(() => {
    const s = renderer.stats, now = performance.now(), dt = (now - lastAt) / 1000;
    scope.postMessage({ t: 'rstats', shownPerSec: Math.round((s.displayed - last.displayed) / dt), framesPerSec: Math.round((s.frames - last.frames) / dt), paired: s.paired - last.paired, unpaired: s.unpaired - last.unpaired, textures: renderer.textures.size,
      decals: s.decals - last.decals, followed: s.followed - last.followed, followSnapped: s.followSnapped - last.followSnapped, held: s.held - last.held });
    last = { ...s }; lastAt = now;
  }, 1000);
  scope.postMessage({ t: 'ready', ...sizeInfo(), failed });
}

/** Runs the render thread in scope: a worker's global scope, or the page's stand-in { postMessage, onmessage,
 * requestAnimationFrame } (race-runner.js PageRenderThread). */
export function startRenderThread(where) {
  scope = where;
  scope.onmessage = (e) => {
    const d = e.data;
    try {
      if (d.t === 'init') init(d);
      else if (d.t === 'resize') {
        // the drawing size or MSAA changed (the page was resized, a setting): buffers made anew, the next frame fills them
        if (!renderer) return;
        const prev = { width: renderer.width, height: renderer.height, samples: renderer.samples };
        const failed = fit(d.width, d.height, d.samples, prev);
        scope.postMessage({ t: 'resized', ...sizeInfo(), failed, id: d.id });
      } else if (d.t === 'fps') {
        fpsOn = !!d.on;
        fps.reset();
      }
    } catch (err) {
      if (ctrl) Atomics.store(ctrl, CTRL.DEAD, d.t === 'init' ? 2 : 1);
      fatal(err);
    }
  };
}

// in a worker (not when the page imports this module to draw itself)
if (typeof WorkerGlobalScope !== 'undefined' && self instanceof WorkerGlobalScope) startRenderThread(self);
