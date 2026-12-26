// The game's files in the game worker (source/web/worker.js): what a race reads, fetched before it starts and kept for
// the races after it.
//
// Two lists come with the recompiled module (game/, tools/build-manifest.mjs and tools/build-preload.mjs):
//   files.json    { base, page, files: [[name, size], ...], ranged: [names] }: every file the race may read, under data/
//   preload.json  per race (country, race type, character) the files and the pieces of the packed archives it read when
//                 it was run in Node from boot to its exit (common to all, per country, race type, character and race)
// The packed archives (rcs.img, 180 MB, rc.img; their indexes rcs.ind and rc.ind are ordinary files) are never fetched
// whole: they are read by byte ranges (HTTP Range) in pages of `page` bytes (16 KB), and a page once fetched is kept.
// Before a race the worker fetches what its lists name and it does not have yet: the files whole, the archives' pages
// in runs (one request per run, neighbouring runs less than 64 KB apart taken together), six requests at a time, through
// the shared download gate (source/web/fetch-gate.js: a 429 or 503 makes every download of the page and this worker wait
// together, Retry-After or 1, 2, 4 .. 30 s; 2.2.0), each answer checked before it is kept: a range must come as 206 with
// its Content-Range and exactly its bytes, a whole file as 200 with the size files.json gives it, else it is asked again
// (a host's error page is never game data). The INI files (35, 100 KB) come
// along always: an INI read nobody foresaw would make the game wait. Anything else the race reads is fetched when it is
// read, with the game thread waiting (a worker may make synchronous requests): a whole file, or the missing pages from
// the one read on, 128 KB at least (the race reads 512 bytes and 4 KB at a time, onward; most sounds fit), and kept. The number of these
// waits, their bytes and time are in stats() (the worker's 'stats' message: files).
//
// What a server must do for this: answer a Range request with 206 and exactly those bytes. One that answers 200 with the
// whole file still works (the whole archive is then kept, as before 2026-11-25). It must not send a .gz copy for a Range
// request (nginx gzip_static would answer one with bytes of the .gz): tools/package.mjs makes no .gz of the archives.
// An edition that shares files with the Dutch one (2.2.0; tools/share-editions.mjs, game/de/share.json): a whole file
// the Dutch copy equals is fetched from data/ (sharedUrl), and an archive is put together from byte ranges of the Dutch
// archive and of its own <name>.delta (the edition's bytes only) by the map's segments, so the page keeps and the game
// reads the edition's original archive.
import { Vfs } from '../host/vfs.js';
import { askAgain, fetchOk, syncGet, waitForRest } from './fetch-gate.js';

const PARALLEL = 6;
const GAP = 4;                 // pages: runs closer than this are fetched in one request (64 KB of 16 KB pages)
const READ_AHEAD = 8;          // pages fetched at least on a read nobody foresaw (128 KB: most sound members whole)
const TRIES = 3;
const INI = /\.ini$/i;

const sleep = (ms) => new Promise((r) => setTimeout(r, ms));

// A browser can cache an incomplete range. Once validation rejects it, repeat the
// same range over the network; all normal reads continue to use the HTTP cache.
function readOptions(range, refresh) {
  const options = {};
  if (range) options.headers = { Range: `bytes=${range[0]}-${range[1] - 1}` };
  if (refresh) options.cache = 'reload';
  return options;
}

// If-Range may have been added by the browser for a partly cached archive. After
// a validator change nginx returns an entire 200. Cancel it as soon as its headers
// arrive, then ask for the original range directly; a host ignoring that request
// can still supply its whole representation.
async function readFile(url, range, refresh, size) {
  const response = await fetchOk(url, readOptions(range, refresh));
  if (!range || refresh || response.status !== 200 || range[1] - range[0] >= size ||
      !/^bytes$/i.test(response.headers.get('Accept-Ranges') || '')) return response;
  await response.body?.cancel();
  return fetchOk(url, readOptions(range, true));
}

function readSync(url, range, refresh) {
  return syncGet(refresh ? askAgain(url) : url, xhr => {
    xhr.responseType = 'arraybuffer';
    if (range) xhr.setRequestHeader('Range', `bytes=${range[0]}-${range[1] - 1}`);
  });
}

/**
 * What is wrong with an answer, or null: a range must come as 206 with its own Content-Range and exactly its bytes, or as
 * 200 with the whole file (a server that ignores Range); a whole file as 200 with its size from files.json.
 */
export function answerProblem(f, range, status, contentRange, length) {
  if (range && status === 206) {
    const m = /^bytes (\d+)-(\d+)\/(\d+|\*)$/.exec(contentRange || '');
    if (!m || Number(m[1]) !== range[0] || Number(m[2]) !== range[1] - 1) return `${f.name}: Content-Range ${contentRange} for bytes ${range[0]}-${range[1] - 1}`;
    if (length !== range[1] - range[0]) return `${f.name}: ${length} bytes for a range of ${range[1] - range[0]}`;
    return null;
  }
  if (status === 200) return length === f.size ? null : `${f.name}: ${length} bytes, the file has ${f.size}`;
  return `${f.name}: HTTP ${status}`;
}

/** Whether the only thing wrong with an answer is that it ends early: then it is waited for like a refusal. */
export function endsEarly(f, range, status, contentRange, length) {
  const whole = status === 206 && range ? range[1] - range[0] : f.size;
  return length < whole && answerProblem(f, range, status, contentRange, whole) === null;
}

export class GameFiles {
  /** url(name): the address of a game file (data/ + name, relative to the page's folder). */
  constructor(url, manifest, preload, { share = null, sharedUrl = null } = {}) {
    this.ownUrl = url;
    this.share = share && share.version === 1 && sharedUrl ? share : null;
    this.sharedUrl = sharedUrl;
    // the address of a whole file: the Dutch twin's when the edition shares it
    this.url = (name) => (this.share && this.share.files[name] ? this.sharedUrl(this.share.files[name]) : this.ownUrl(name));
    this.sources = new Map();      // address -> Uint8Array: a source a server sent whole (it ignored Range)
    this.probes = new Map();       // address -> the first request of a source (the others wait for it)
    this.page = manifest.page || 16384;
    this.list = manifest.files.map(([name, size]) => ({ name, size, key: name.toLowerCase(), ranged: (manifest.ranged || []).some((r) => r.toLowerCase() === name.toLowerCase()) }));
    this.byKey = new Map(this.list.map((f) => [f.key, f]));
    this.preload = preload && preload.version === 1 ? preload : null;
    this.whole = new Map();        // key -> Uint8Array: files kept whole
    this.pages = new Map();        // key -> Map(page -> Uint8Array): the archives' pages kept
    this.demand = { requests: 0, bytes: 0, ms: 0, last: [] };     // reads nobody foresaw (the game thread waited)
    this.fetched = { requests: 0, bytes: 0 };
    this.complete = new Set();     // keys of archives a server sent whole (it ignored Range): every page is kept
  }

  pagesOf(key) {
    let m = this.pages.get(key);
    if (!m) this.pages.set(key, (m = new Map()));
    return m;
  }

  /** What a race reads by the lists: { files: Set(key), runs: Map(key -> [[first page, count]]) }. */
  plan({ country = 0, raceType = 0, character = 0 } = {}) {
    const files = new Set(this.list.filter((f) => INI.test(f.name)).map((f) => f.key));
    const runs = new Map();
    const p = this.preload;
    if (!p) return { files, runs };
    const pick = (g) => [g.common, g.country && g.country[country], g.raceType && g.raceType[raceType], g.character && g.character[character], g.race && g.race[`${country}.${raceType}.${character}`]].filter(Boolean);
    for (const list of pick(p.files || {})) for (const n of list) if (this.byKey.has(n.toLowerCase())) files.add(n.toLowerCase());
    for (const [name, groups] of Object.entries(p.ranges || {})) {
      const key = name.toLowerCase();
      if (!this.byKey.has(key)) continue;
      runs.set(key, pick(groups).flat());
    }
    return { files, runs };
  }

  /**
   * Fetches what the race's lists name and is not kept yet. onProgress(percent). Returns { fetched, cached, requests }
   * (bytes of this race's lists that were fetched now and that were kept from an earlier race).
   */
  async prepare(config, onProgress = () => {}) {
    const { files, runs } = this.plan(config);
    const jobs = [];               // { bytes, go() }
    let cached = 0;
    for (const key of files) {
      const f = this.byKey.get(key);
      if (!f || f.ranged) continue;
      if (this.whole.has(key)) { cached += f.size; continue; }
      jobs.push({ bytes: f.size, go: async () => { const b = await this.get(f, null); this.whole.set(key, b); return b.length; } });
    }
    for (const [key, list] of runs) {
      const f = this.byKey.get(key), kept = this.pagesOf(key);
      const last = Math.ceil(f.size / this.page) - 1;
      const want = [];
      for (const [first, count] of list) for (let p = first; p < first + count && p <= last; p++) { if (kept.has(p)) cached += this.pageBytes(f, p); else want.push(p); }
      want.sort((a, b) => a - b);
      // missing pages in runs, neighbours closer than GAP pages in one request (the pages between come along)
      let k = 0;
      while (k < want.length) {
        let end = want[k];
        let j = k + 1;
        while (j < want.length && want[j] - end <= GAP) end = want[j++];
        const a = want[k], b = end;
        jobs.push({ bytes: (b - a + 1) * this.page, key, go: () => (this.complete.has(key) ? 0 : this.fillPages(f, a, b)) });
        k = j;
      }
    }
    const total = jobs.reduce((s, j) => s + j.bytes, 0);
    let done = 0, fetched = 0, lastPct = -1;
    onProgress(jobs.length ? 0 : 100);
    // each archive's first request alone before the rest: a server that ignores Range answers it with the whole file
    // (then kept, and the archive's other requests are skipped) instead of answering six of them with 180 MB each
    const first = new Set(), order = [];
    for (const j of jobs) if (j.key && !first.has(j.key)) { first.add(j.key); order.push(j); }
    const rest = jobs.filter((j) => !order.includes(j));
    let next = 0;
    const run = async (list) => {
      while (next < list.length) {
        const job = list[next++];
        const n = await job.go();          // (not `fetched += await …`: that adds to the value read before the await)
        fetched += n;
        done += job.bytes;
        const pct = Math.floor(done * 100 / Math.max(1, total));
        if (pct !== lastPct) { lastPct = pct; onProgress(pct); }
      }
    };
    for (const list of [order.concat(jobs.filter((j) => !j.key)), rest.filter((j) => j.key)]) {
      next = 0;
      await Promise.all(Array.from({ length: Math.min(PARALLEL, list.length) }, () => run(list)));
    }
    return { fetched, cached, requests: jobs.length };
  }

  pageBytes(f, p) { return Math.min(this.page, f.size - p * this.page); }

  /** Fetches pages a..b of an archive (async) and keeps them; returns the bytes that came. */
  async fillPages(f, a, b) {
    const start = a * this.page, end = Math.min(f.size, (b + 1) * this.page);
    const bytes = await this.get(f, [start, end]);
    const whole = bytes.length === f.size && end - start !== f.size;
    if (whole) this.complete.add(f.key);
    this.keep(f, bytes, whole ? 0 : start);
    return bytes.length;
  }

  /** Puts fetched bytes that start at `start` into the archive's pages (a whole file when a server ignored the range). */
  keep(f, bytes, start) {
    const kept = this.pagesOf(f.key);
    for (let at = 0; at < bytes.length; at += this.page) {
      const p = (start + at) / this.page;
      if (!kept.has(p)) kept.set(p, bytes.subarray(at, Math.min(bytes.length, at + this.page)));
    }
  }

  /**
   * One request through the gate, asked again when its answer is wrong: a file whole (range null) or bytes [start, end).
   * A server that ignores the range answers 200 with the whole file: that is returned (the caller keeps all of it).
   */
  async get(f, range) {
    const arc = this.share && range && this.share.archives[f.name];
    if (arc) return this.assemble(arc, range, (src, a, b) => this.part(src, a, b));
    let error = null, refresh = false, cut = 0;
    for (let t = 0; t < TRIES; t++) {
      if (t) await sleep(t * 500);
      try {
        const r = await readFile(this.url(f.name), range, refresh, f.size);
        const b = new Uint8Array(await r.arrayBuffer());
        const bad = answerProblem(f, range, r.status, r.headers.get('Content-Range'), b.length);
        if (bad) {
          refresh = true; error = new Error(bad);
          if (endsEarly(f, range, r.status, r.headers.get('Content-Range'), b.length) && waitForRest(cut++)) t--;
          continue;
        }
        this.fetched.requests++; this.fetched.bytes += b.length;
        return b;
      } catch (e) {
        error = e;
        if (/HTTP 404/.test(e.message)) break;
        if (e instanceof TypeError && waitForRest(cut++)) { refresh = true; t--; }     // the connection broke in the body
      }
    }
    throw error;
  }

  /** The same synchronously, for a read during the race (the game thread waits; a worker may do this). */
  getSync(f, range) {
    const t0 = performance.now();
    const arc = this.share && range && this.share.archives[f.name];
    if (arc) {
      let bytes;
      try { bytes = this.assemble(arc, range, (src, a, b) => this.partSync(src, a, b), true); } catch { return null; }
      this.demand.requests++; this.demand.bytes += bytes.length; this.demand.ms += performance.now() - t0;
      this.demand.last = [...this.demand.last.slice(-7), `${f.name}@${range[0]}+${range[1] - range[0]}`];
      return { bytes, whole: false };
    }
    let refresh = false, cut = 0;
    for (let t = 0; t < TRIES; t++) {
      let x;
      try {
        x = readSync(this.url(f.name), range, refresh);
      } catch (e) { if (/HTTP 404/.test(e.message)) return null; continue; }
      const b = new Uint8Array(x.response);
      if (answerProblem(f, range, x.status, x.getResponseHeader('Content-Range'), b.length)) {
        refresh = true;
        if (endsEarly(f, range, x.status, x.getResponseHeader('Content-Range'), b.length) && waitForRest(cut++)) t--;
        continue;
      }
      this.demand.requests++; this.demand.bytes += b.length; this.demand.ms += performance.now() - t0;
      this.demand.last = [...this.demand.last.slice(-7), range ? `${f.name}@${range[0]}+${range[1] - range[0]}` : f.name];
      return { bytes: b, whole: x.status === 200 };
    }
    return null;
  }

  /**
   * Bytes [start, end) of a shared archive from its sources by the map's segments ([start, length, source 0 the Dutch
   * archive or 1 the delta, start there]); get({ url, size }, a, b) fetches bytes [a, b) of one source. sync: get
   * returns bytes, else a promise of them.
   */
  assemble(arc, [start, end], get, sync = false) {
    const out = new Uint8Array(end - start), jobs = [];
    // the segments are in order: the first that ends after start, by halving
    const seg = arc.segments;
    let lo = 0, hi = seg.length - 1;
    while (lo < hi) { const mid = (lo + hi) >> 1; if (seg[mid][0] + seg[mid][1] <= start) lo = mid + 1; else hi = mid; }
    for (let k = lo; k < seg.length && seg[k][0] < end; k++) {
      const [s0, len, src, from] = seg[k];
      const a = Math.max(start, s0), b = Math.min(end, s0 + len);
      if (b <= a) continue;
      jobs.push([src, from + (a - s0), from + (b - s0), a - start]);
    }
    // per source, pieces less than GAP pages apart in one request (the bytes between come along): the delta's pieces
    // follow each other there, and the Dutch members mostly keep their order
    const fetches = [];
    for (const src of [0, 1]) {
      const mine = jobs.filter((j) => j[0] === src).sort((x, y) => x[1] - y[1]);
      const source = src ? { url: this.ownUrl(arc.delta), size: arc.deltaSize } : { url: this.sharedUrl(arc.from), size: arc.fromSize };
      for (const j of mine) {
        const last = fetches.at(-1);
        if (last && last.source === source && j[1] - last.b <= GAP * this.page) { last.b = Math.max(last.b, j[2]); last.pieces.push(j); }
        else fetches.push({ source, a: j[1], b: j[2], pieces: [j] });
      }
    }
    const place = (f, bytes) => { for (const [, a, b, at] of f.pieces) out.set(bytes.subarray(a - f.a, b - f.a), at); };
    if (sync) { for (const f of fetches) place(f, get(f.source, f.a, f.b)); return out; }
    return Promise.all(fetches.map(async (f) => place(f, await get(f.source, f.a, f.b)))).then(() => {
      this.fetched.requests += fetches.length; this.fetched.bytes += out.length;
      return out;
    });
  }

  /** Bytes [a, b) of a source file (the Dutch archive, a delta) through the gate, checked; a whole answer is kept. */
  async part({ url, size }, a, b) {
    // the first request of a source alone: a server that ignores Range sends it whole once, not once per piece
    const first = this.probes.get(url);
    if (first) await first.catch(() => {});
    const kept = this.sources.get(url);
    if (kept) return kept.subarray(a, b);
    if (!first) { const p = this.partFetch({ url, size }, a, b); this.probes.set(url, p); return p; }
    return this.partFetch({ url, size }, a, b);
  }

  async partFetch({ url, size }, a, b) {
    const f = { name: decodeURIComponent(url.replace(/^.*\//, '')), size };
    let error = null, refresh = false, cut = 0;
    for (let t = 0; t < TRIES; t++) {
      if (t) await sleep(t * 500);
      try {
        const r = await readFile(url, [a, b], refresh, size);
        const bytes = new Uint8Array(await r.arrayBuffer());
        const bad = answerProblem(f, [a, b], r.status, r.headers.get('Content-Range'), bytes.length);
        if (bad) {
          refresh = true; error = new Error(bad);
          if (endsEarly(f, [a, b], r.status, r.headers.get('Content-Range'), bytes.length) && waitForRest(cut++)) t--;
          continue;
        }
        if (r.status === 200) { this.sources.set(url, bytes); return bytes.subarray(a, b); }
        return bytes;
      } catch (e) {
        error = e;
        if (/HTTP 404/.test(e.message)) break;
        if (e instanceof TypeError && waitForRest(cut++)) { refresh = true; t--; }     // the connection broke in the body
      }
    }
    throw error;
  }

  /** The same synchronously (the game thread waits). */
  partSync({ url, size }, a, b) {
    const kept = this.sources.get(url);
    if (kept) return kept.subarray(a, b);
    const f = { name: decodeURIComponent(url.replace(/^.*\//, '')), size };
    let refresh = false, cut = 0;
    for (let t = 0; t < TRIES; t++) {
      let x;
      try { x = readSync(url, [a, b], refresh); } catch (e) { if (/HTTP 404/.test(e.message)) break; continue; }
      const bytes = new Uint8Array(x.response);
      if (answerProblem(f, [a, b], x.status, x.getResponseHeader('Content-Range'), bytes.length)) {
        refresh = true;
        if (endsEarly(f, [a, b], x.status, x.getResponseHeader('Content-Range'), bytes.length) && waitForRest(cut++)) t--;
        continue;
      }
      if (x.status === 200) { this.sources.set(url, bytes); return bytes.subarray(a, b); }
      return bytes;
    }
    throw new Error(`${f.name}: bytes ${a}..${b} could not be fetched`);
  }

  /** For checks (tools/check-rate-limit.mjs): what is kept, as runs of bytes with their SHA-256 (hex). */
  async keptDigest() {
    const out = [];
    const hex = async (b) => [...new Uint8Array(await crypto.subtle.digest('SHA-256', b))].map((x) => x.toString(16).padStart(2, '0')).join('');
    for (const f of this.list) {
      if (this.whole.has(f.key)) out.push({ name: f.name, start: 0, length: this.whole.get(f.key).length, sha256: await hex(this.whole.get(f.key)) });
      const kept = this.pages.get(f.key);
      if (!kept || !kept.size) continue;
      const ps = [...kept.keys()].sort((a, b) => a - b);
      for (let k = 0; k < ps.length;) {
        let j = k;
        while (j + 1 < ps.length && ps[j + 1] === ps[j] + 1) j++;
        const parts = ps.slice(k, j + 1).map((p) => kept.get(p));
        const run = new Uint8Array(parts.reduce((n, b) => n + b.length, 0));
        let at = 0; for (const b of parts) { run.set(b, at); at += b.length; }
        out.push({ name: f.name, start: ps[k] * this.page, length: run.length, sha256: await hex(run) });
        k = j + 1;
      }
    }
    return out;
  }

  /** A fresh Vfs over what is kept; what is not is fetched when the race reads it. */
  vfs() {
    const vfs = new Vfs();
    for (const f of this.list) {
      if (f.ranged) {
        const kept = this.pagesOf(f.key), page = this.page, last = Math.ceil(f.size / page) - 1;
        // the missing page p and the missing ones after it, READ_AHEAD at least (fewer where a kept page comes first)
        const fill = (p) => {
          let b = p;
          while (b < last && b - p + 1 < READ_AHEAD && !kept.has(b + 1)) b++;
          const r = this.getSync(f, [p * page, Math.min(f.size, (b + 1) * page)]);
          if (!r) throw new Error(`${f.name}: bytes ${p * page}.. could not be fetched`);
          if (r.whole) this.complete.add(f.key);
          this.keep(f, r.bytes, r.whole ? 0 : p * page);
        };
        vfs.addRanged(f.name, f.size, (pos, n, u8, dst) => {
          while (n > 0) {
            const p = Math.floor(pos / page), off = pos - p * page;
            if (!kept.has(p)) fill(p);
            const src = kept.get(p);
            const k = Math.min(n, src.length - off);
            u8.set(src.subarray(off, off + k), dst);
            pos += k; dst += k; n -= k;
          }
        });
      } else if (this.whole.has(f.key)) {
        // the race never writes into these: WriteFile works on a copy and INI changes make new bytes (win32.js, vfs.js)
        vfs.add(f.name, this.whole.get(f.key));
      } else {
        vfs.addLazy(f.name, f.size, () => {
          const r = this.getSync(f, null);
          if (r) this.whole.set(f.key, r.bytes);
          return r ? r.bytes : null;
        });
      }
    }
    return vfs;
  }

  /** For the worker's stats: the reads the game thread waited for, and everything fetched so far. */
  stats() {
    let pages = 0;
    for (const m of this.pages.values()) pages += m.size;
    let whole = 0;
    for (const b of this.whole.values()) whole += b.length;
    return { waits: this.demand.requests, waitBytes: this.demand.bytes, waitMs: Math.round(this.demand.ms), lastWaits: this.demand.last,
      requests: this.fetched.requests + this.demand.requests, bytes: this.fetched.bytes + this.demand.bytes, keptMb: +((whole + pages * this.page) / 1048576).toFixed(1) };
  }
}
