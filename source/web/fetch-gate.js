// Downloads that survive a host with a request limit (the shared rule web-host-request-limits.md; A2 Racer 4's
// source/fetch-retry.js, adapted). Such a host answers 429 (or 503) for a while: every download of the page and of
// its workers then waits together and tries again, instead of taking the error page for game data. From the first
// refusal on only a few run at a time in each realm: a host may count refused requests too.
//
// One gate for the page and the game worker: its state (when the waiting ends, refusals in a row, refused at all) is
// in shared memory (share(): the page makes it, gateMemory() hands it to the worker, which calls share(memory) with it),
// so a refusal seen by the worker pauses the menu's downloads and the other way round. Without shared memory (a page
// that is not cross-origin isolated) each realm keeps its own.
//
//   fetchOk(url, options, { quiet, accept })   fetch with only a good answer back (accept(response) may refuse one
//                                              more: an HTML page where data was asked for); throws `url: HTTP nnn`
//   syncGet(url, prepare)                      a synchronous GET (the game thread waiting in the worker): waits 1, 2
//                                              and 4 s at most on a refusal, as a frozen game must not wait long
//   onServerBusy(fn)                           fn(ms) when a download has to wait (the page shows "waiting for the server")
//   waitTurn()                                 resolves when no refusal is being waited out (for the page's elements)
//   limited()                                  this host has refused something
//   retryElements(root)                        <img>, <audio>, <video> below root that fail to load try again through the
//                                              gate (img and audio as a blob, video by setting its address again)
//   leaving()                                  the page is being left (a navigation began): no element is tried again
//   probeCss(el, name, url)                    a CSS custom property holding url(...): if the picture fails it comes through
//                                              the gate and the property gets the blob's address
const BUSY = new Set([429, 503]);
const ROUNDS = 7;            // refusals in a row, with no good answer in between: waits of 1, 2, 4, 8, 16 and 30 s
const TRIES = 40;            // for one file, however well the others do
const BUSY_AT_ONCE = 3;
const MAX_WAIT_MS = 30000;
const SYNC_TRIES = 4;
const SYNC_MAX_WAIT_MS = 4000;

// [resumeAt (ms since the epoch), rounds, limited]
let cells = new BigInt64Array(3);
let memory = null;
let running = 0;
const queue = [];
let busyNotice = null;

/** The page: make the shared state (once) and return it for the workers. A worker: use the page's. */
export function share(from = null) {
  if (from) { memory = from; cells = new BigInt64Array(from); return memory; }
  if (!memory && typeof SharedArrayBuffer === 'function' && globalThis.crossOriginIsolated) {
    memory = new SharedArrayBuffer(3 * 8);
    const next = new BigInt64Array(memory);
    for (let k = 0; k < 3; k++) next[k] = cells[k];
    cells = next;
  }
  return memory;
}
export const gateMemory = () => memory;

const get = (k) => Number(memory ? Atomics.load(cells, k) : cells[k]);
const set = (k, v) => { if (memory) Atomics.store(cells, k, BigInt(Math.round(v))); else cells[k] = BigInt(Math.round(v)); };
const resumeAt = () => get(0);
export const limited = () => get(2) === 1;

export function onServerBusy(fn) { busyNotice = fn; }

/** Retry-After is a number of seconds or a date. */
function waitTime(retryAfter, attempt, most) {
  const asked = retryAfter ? (/^\s*\d+\s*$/.test(retryAfter) ? Number(retryAfter) * 1000 : Date.parse(retryAfter) - Date.now()) : 0;
  return Math.min(most, Math.max(1000 * 2 ** attempt, asked || 0));
}

const sleep = (ms) => new Promise((resolve) => { setTimeout(resolve, ms); });

/** Resolves when no refusal is being waited out. */
export async function waitTurn() {
  for (let left = resumeAt() - Date.now(); left > 0; left = resumeAt() - Date.now()) await sleep(Math.min(left, 1000));
}

/** One request, when it is its turn. at: when it was sent. */
async function send(url, options) {
  while (limited() && running >= BUSY_AT_ONCE) await new Promise((resolve) => { queue.push(resolve); });
  running++;
  try {
    await waitTurn();
    const at = Date.now();
    return { at, r: await fetch(url, options) };
  } finally {
    running--;
    const next = queue.shift();
    if (next) next();
  }
}

/** A refusal at `at`: the pause for everyone (requests already under way when it began belong to the same one). */
function refused(at, retryAfter, quiet) {
  set(2, 1);
  if (at >= resumeAt()) {
    const rounds = get(1);
    const ms = waitTime(retryAfter, rounds, MAX_WAIT_MS);
    set(0, Date.now() + ms);
    set(1, rounds + 1);
    if (!quiet && busyNotice && rounds + 1 < ROUNDS) busyNotice(ms);
  }
}

/** fetch, but only a good answer comes back. Throws on an HTTP error or when the refusals do not end. */
export async function fetchOk(url, options, { quiet = false, accept = null } = {}) {
  for (let tries = 1; ; tries++) {
    let at, r;
    try { ({ at, r } = await send(url, options)); }
    catch (e) {
      // the connection itself failed (a blip, or a host that drops instead of refusing): the same wait, a few times
      if (tries >= 4) throw new Error(`${url}: ${e.message || e}`);
      refused(Date.now(), null, quiet);
      continue;
    }
    if (r.ok && (!accept || accept(r))) { set(1, 0); return r; }
    if (r.ok) {
      // a 200 that is not what was asked for (a host's error page): never data; waited for as a refusal
      try { await r.body?.cancel(); } catch { /* gone */ }
      if (tries >= 4) throw new Error(`${url}: HTTP ${r.status} (${r.headers.get('Content-Type') || 'no type'})`);
      refused(at, null, quiet);
      continue;
    }
    if (!BUSY.has(r.status)) throw new Error(`${url}: HTTP ${r.status}`);
    refused(at, r.headers.get('Retry-After'), quiet);
    if (get(1) >= ROUNDS || tries >= TRIES) throw new Error(`${url}: HTTP ${r.status}`);
  }
}

/**
 * A good answer ended early: part of the file is missing, though the browser may not say so. The same wait for everyone
 * as after a refusal. cut: how many short answers this download had before. False when the waits are used up.
 */
export function waitForRest(cut, quiet = false) {
  if (cut + 1 >= ROUNDS) return false;
  const ms = waitTime(null, cut, MAX_WAIT_MS);
  set(0, Math.max(resumeAt(), Date.now() + ms));
  if (!quiet && busyNotice) busyNotice(ms);
  return true;
}

/** A JSON file. A web page in its place is no answer. One that ends early does not parse: it is waited for and asked again. */
export async function fetchJson(url, how) {
  const accept = (r) => !/text\/html/i.test(r.headers.get('Content-Type') || '');
  for (let cut = 0; ; cut++) {
    const r = await fetchOk(url, cut ? { cache: 'reload' } : undefined, { ...how, accept });
    try { return JSON.parse(await r.text()); } catch (e) {      // not r.json(): WebKit reports broken JSON with another kind of error
      if (!(e instanceof TypeError || e instanceof SyntaxError) || !waitForRest(cut, how?.quiet)) throw e;
    }
  }
}

/**
 * The address for asking again after a short answer: a synchronous request cannot pass the cache in every browser
 * (WebKit and Firefox may hand back the short body they kept), another address does. Servers ignore the addition.
 */
export const askAgain = (url) => `${url}${String(url).includes('?') ? '&' : '?'}retry=${Date.now().toString(36)}`;

/** A synchronous GET (a worker). prepare(x) sets headers. Returns the XMLHttpRequest with status < 400; throws. */
export function syncGet(url, prepare = () => {}) {
  for (let attempt = 0; ; attempt++) {
    // a pause the async downloads are waiting out holds this one too (the thread may block: a worker)
    for (let left = resumeAt() - Date.now(); left > 0; left = resumeAt() - Date.now()) blockFor(Math.min(left, SYNC_MAX_WAIT_MS));
    const x = new XMLHttpRequest();
    x.open('GET', attempt ? askAgain(url) : url, false);
    prepare(x);
    let status = 0;
    try { x.send(); status = x.status; } catch { status = 0; }
    if (status && status < 400) { set(1, 0); return x; }
    if ((status && !BUSY.has(status)) || attempt + 1 >= SYNC_TRIES) throw new Error(`${url}: HTTP ${status || 'no answer'}`);
    set(2, 1);
    const ms = waitTime(status ? x.getResponseHeader('Retry-After') : null, attempt, SYNC_MAX_WAIT_MS);
    if (busyNotice) busyNotice(ms);
    set(0, Math.max(resumeAt(), Date.now() + ms));
  }
}
const blockCell = typeof SharedArrayBuffer === 'function' ? new Int32Array(new SharedArrayBuffer(4)) : null;
function blockFor(ms) {
  if (ms <= 0) return;
  if (blockCell) { try { Atomics.wait(blockCell, 0, 0, ms); return; } catch { /* the page's thread may not wait */ } }
  const until = performance.now() + ms;
  while (performance.now() < until);
}

// --- the page's elements ---
// A navigation away from the page (beforeunload) makes WebKit stop the loads of its elements at once and report them as
// failed: an <audio> still loading fires error (MEDIA_ERR_SRC_NOT_SUPPORTED) before pagehide. Trying such an element
// again through the gate only starts a download the same navigation cancels, which WebKit logs as "Fetch API cannot
// load ... due to access control checks" (after 2.2.0, W5 in docs/functional-parity.md: the menu's greeting
// mn_hm02.wav after a race, when the page was left at once). So nothing is tried again for a few seconds after
// beforeunload; a navigation that is called off (a cancelled prompt, a link that downloads) lets the retries come back.
const LEAVING_MS = 5000;
let leftAt = -Infinity;
if (typeof document !== 'undefined' && typeof addEventListener === 'function') addEventListener('beforeunload', () => { leftAt = Date.now(); });
export const leaving = () => Date.now() - leftAt < LEAVING_MS;
const sameOrigin = (src) => { try { const u = new URL(src, document.baseURI); return u.origin === location.origin && u.protocol !== 'blob:'; } catch { return false; } };
const blobs = new Map();       // address -> Promise(blob address)
/** The address's bytes through the gate, as a blob address (once per address). */
export function blobFor(src) {
  if (leaving()) return Promise.reject(new Error('the page is being left'));
  const url = new URL(src, document.baseURI).href;
  if (!blobs.has(url)) {
    const p = fetchOk(url).then((r) => r.blob()).then((b) => URL.createObjectURL(b));
    p.catch(() => blobs.delete(url));
    blobs.set(url, p);
  }
  return blobs.get(url);
}

/**
 * Elements that fail to load try again through the gate: <img> and <audio> get the bytes as a blob, <video> (a movie,
 * read by ranges) gets its address again once the wait is over, from where it was. An element tries at most three times.
 */
export function retryElements(root) {
  root.addEventListener('error', (e) => {
    const el = e.target;
    if (!el || !['IMG', 'AUDIO', 'VIDEO'].includes(el.tagName) || leaving()) return;
    const src = el.currentSrc || el.getAttribute('src');
    if (!src || !sameOrigin(src)) return;
    const n = Number(el.dataset.gateTries || 0);
    if (n >= 3) return;
    el.dataset.gateTries = String(n + 1);
    if (el.tagName === 'VIDEO') {
      const at = el.currentTime || 0, playing = !el.paused;
      set(2, 1);
      if (resumeAt() < Date.now() + 1000 * 2 ** n) set(0, Date.now() + 1000 * 2 ** n);
      if (busyNotice) busyNotice(1000 * 2 ** n);
      waitTurn().then(() => {
        el.src = src; el.load();
        el.addEventListener('loadedmetadata', () => { try { el.currentTime = at; } catch { /* not seekable */ } if (playing) el.play().catch(() => {}); }, { once: true });
      });
      return;
    }
    blobFor(src).then((b) => { if (el.getAttribute('src') === src || el.currentSrc === src) { el.src = b; if (el.tagName === 'AUDIO') el.load(); } }, () => {});
  }, true);
}

/** el's custom property `name` is url("url"): when the picture fails it comes through the gate as a blob. */
export function probeCss(el, name, url) {
  if (!sameOrigin(url)) return;
  const img = new Image();
  img.onerror = () => blobFor(url).then((b) => { if (el.style.getPropertyValue(name).includes(url)) el.style.setProperty(name, `url("${b}")`); }, () => {});
  img.src = url;
}

/**
 * A bundle's script files fetched through the gate before the browser loads them as a module or a worker, which it
 * does once and without waiting for a refusing server (2.2.0). The package lists each bundle's files in
 * source/bundles.json (tools/package.mjs); base is the URL of that folder (the caller's new URL('.', import.meta.url)).
 * The answers land in the browser's cache, which the import then uses (app/<revision>/ is kept for good). On the
 * development server there is no list and nothing is fetched. Throws when the gate gives up.
 */
let bundleList = null;
export async function preloadScripts(base, entries) {
  bundleList ||= fetchJson(new URL('bundles.json', base).href, { quiet: true }).catch(() => null);
  const list = await bundleList;
  if (!list) return 0;
  const files = [...new Set(entries.flatMap((e) => list[e] || []))];
  await Promise.all(files.map(async (f) => {
    for (let cut = 0; ; cut++) {
      const r = await fetchOk(new URL(f, base).href, cut ? { cache: 'reload' } : undefined, { accept: (x) => /javascript/i.test(x.headers.get('Content-Type') || 'javascript') });
      try {
        const b = await r.arrayBuffer();
        if (r.headers.get('Content-Encoding') || b.byteLength >= Number(r.headers.get('Content-Length'))) return;
      } catch (e) { if (!(e instanceof TypeError)) throw e; }   // the connection broke
      if (!waitForRest(cut)) throw new Error(`${f}: incomplete download`);
    }
  }));
  return files.length;
}
