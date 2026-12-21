// Can this browser run the recompiled race? Asked once when the page opens (source/main.js), so the visitor is told at
// once, not after choosing a race. What the race needs (RedCat Spookkasteel's game.js unsupportedReason, for this port):
//   isolation  shared memory between the page, the game worker and the render worker (SharedArrayBuffer, Atomics.wait):
//              only on a cross-origin isolated page, which the server makes with Cross-Origin-Opener-Policy: same-origin
//              and Cross-Origin-Embedder-Policy: require-corp (docs/hosting.md)
//   webgl2     WebGL 2 on an OffscreenCanvas the render worker takes (canvas.transferControlToOffscreen;
//              source/render/gl-renderer.js), or, where a browser has it only on the page (Playwright's Linux WebKit,
//              GNOME Web, Safari before 17), on the page's own canvas (drawsOnPage; race-runner.js PageRenderThread)
//   wasm       the module's WebAssembly features: sign extension (i32.extend8_s/16_s), bulk memory (memory.copy, fill;
//              a DataCount section) and exported mutable globals (the registers g_*; tools/recomp/wasmgen.py), checked by
//              validating a module of a few bytes that uses each
// unsupported() is null or { reason, detail } (detail: a sentence in English for the console, for whoever runs the site).
const PROBE = new Uint8Array([
  0x00, 0x61, 0x73, 0x6d, 0x01, 0x00, 0x00, 0x00,
  0x01, 0x04, 0x01, 0x60, 0x00, 0x00,                         // type: () -> ()
  0x03, 0x02, 0x01, 0x00,                                     // one function
  0x05, 0x03, 0x01, 0x00, 0x01,                               // memory, 1 page
  0x06, 0x06, 0x01, 0x7f, 0x01, 0x41, 0x00, 0x0b,             // a mutable i32 global ...
  0x07, 0x05, 0x01, 0x01, 0x67, 0x03, 0x00,                   // ... exported
  0x0c, 0x01, 0x00,                                           // DataCount
  0x0a, 0x1b, 0x01, 0x19, 0x00,
  0x41, 0x00, 0xc0, 0x1a,                                     // i32.extend8_s
  0x41, 0x00, 0x41, 0x00, 0x41, 0x00, 0xfc, 0x0a, 0x00, 0x00, // memory.copy
  0x41, 0x00, 0x41, 0x00, 0x41, 0x00, 0xfc, 0x0b, 0x00,       // memory.fill
  0x0b,
]);

/** A WebGL 2 context on a 1 x 1 canvas of the kind (given back at once). */
function webgl2On(make) {
  let gl = null;
  try { gl = make()?.getContext('webgl2') || null; } catch (e) { gl = null; }
  gl?.getExtension('WEBGL_lose_context')?.loseContext();
  return !!gl;
}
let offscreenKnown, pageKnown;
function offscreenWebgl2() {
  offscreenKnown ??= typeof HTMLCanvasElement !== 'undefined' && typeof HTMLCanvasElement.prototype.transferControlToOffscreen === 'function'
    && typeof OffscreenCanvas === 'function' && webgl2On(() => new OffscreenCanvas(1, 1));
  return offscreenKnown;
}
function pageWebgl2() {
  pageKnown ??= typeof document !== 'undefined' && webgl2On(() => document.createElement('canvas'));
  return pageKnown;
}
/** True where the race must draw on the page itself: WebGL 2 on the page, but not on an OffscreenCanvas a worker could
 * take (race-runner.js PageRenderThread). */
export function drawsOnPage() { return !offscreenWebgl2() && pageWebgl2(); }

let known;
export function unsupported() {
  if (known !== undefined) return known;
  let reason = null, detail = '';
  if (!(self.crossOriginIsolated && typeof SharedArrayBuffer === 'function' && typeof Atomics === 'object')) {
    reason = 'isolation';
    detail = 'The page is not cross-origin isolated, so it cannot share memory with the game worker. The server has to send Cross-Origin-Opener-Policy: same-origin and Cross-Origin-Embedder-Policy: require-corp on every answer (node tools/serve.mjs does; docs/hosting.md).';
  } else if (typeof WebAssembly !== 'object' || !WebAssembly.validate(PROBE)) {
    reason = 'wasm';
    detail = 'This browser\'s WebAssembly lacks sign extension, bulk memory or exported mutable globals, which the recompiled race uses.';
  } else if (!offscreenWebgl2() && !pageWebgl2()) {
    // the race draws on an OffscreenCanvas in the render worker, or, where only the page has WebGL 2, on the page
    // (drawsOnPage): neither has it
    reason = 'webgl2';
    detail = 'This browser gives no WebGL 2 context at all (the graphics chip is blocked or WebGL is switched off). The page is cross-origin isolated; the server is not the cause.';
  }
  known = reason ? { reason, detail } : null;
  return known;
}

/** The old version beside this one (classic/, the JavaScript port), when the server has it: its address, else null. */
export async function classicAddress() {
  try {
    const url = new URL('classic/', document.baseURI);
    const r = await fetch(new URL('index.html', url), { method: 'HEAD', cache: 'no-store' });
    return r.ok ? url.href : null;
  } catch (e) { return null; }
}
