// source/web/game-files.js: the lists a race fetches, byte ranges of the packed archives kept as pages, reads nobody
// foresaw fetched synchronously, and a server that ignores Range. fetch and XMLHttpRequest answered from a made-up file.
import test from 'node:test';
import assert from 'node:assert/strict';
import { GameFiles, answerProblem } from '../source/web/game-files.js';

const PAGE = 16;
const img = Uint8Array.from({ length: 200 }, (_, k) => (k * 7 + 3) & 0xff);       // 12.5 pages
const ini = new TextEncoder().encode('[A]\r\nb=1\r\n');
const dat = Uint8Array.from({ length: 40 }, (_, k) => k);
const manifest = { base: 'data/', page: PAGE, ranged: ['big.img'], files: [['big.img', img.length], ['a.ini', ini.length], ['one.dat', dat.length], ['two.dat', dat.length]] };
const preload = { version: 1, page: PAGE, files: { common: ['one.dat'], country: { 1: ['two.dat'] } }, ranges: { 'big.img': { common: [[0, 2]], country: { 1: [[10, 3]] }, race: { '0.0.0': [[5, 1]] } } } };
const bytesOf = { 'big.img': img, 'a.ini': ini, 'one.dat': dat, 'two.dat': dat };

function server({ ignoreRange = false, files = bytesOf } = {}) {
  const log = [];
  const answer = (name, range) => {
    const all = files[name];
    if (!all) return { status: 404, body: new Uint8Array(0), headers: {} };
    if (range && !ignoreRange) {
      const [, a, b] = /bytes=(\d+)-(\d+)/.exec(range); log.push(`${name} ${a}-${b}`);
      const end = Math.min(Number(b), all.length - 1);
      return { status: 206, body: all.slice(Number(a), end + 1), headers: { 'content-range': `bytes ${a}-${end}/${all.length}` } };
    }
    log.push(name);
    return { status: 200, body: all.slice(), headers: {} };
  };
  const headers = (h) => ({ get: (k) => h[k.toLowerCase()] ?? null });
  globalThis.fetch = async (url, init) => { const r = answer(url, init && init.headers && init.headers.Range); return { status: r.status, ok: r.status < 400, statusText: '', headers: headers(r.headers), arrayBuffer: async () => r.body.buffer }; };
  globalThis.XMLHttpRequest = class { open(m, url) { this.url = url; } setRequestHeader(k, v) { this.range = v; } send() { const r = answer(this.url, this.range); this.status = r.status; this.response = r.body.buffer; this.h = r.headers; } getResponseHeader(k) { return this.h[k.toLowerCase()] ?? null; } };
  return log;
}

test('a race fetches its lists: the INI files, its files whole, its archive pages in runs (neighbours together)', async () => {
  const log = server();
  const files = new GameFiles((n) => n, manifest, preload);
  const plan = files.plan({ country: 0, raceType: 0, character: 0 });
  assert.deepEqual([...plan.files].sort(), ['a.ini', 'one.dat']);
  assert.deepEqual(plan.runs.get('big.img'), [[0, 2], [5, 1]]);
  const r = await files.prepare({ country: 0, raceType: 0, character: 0 });
  // pages 0-1 and 5 are less than GAP (4) pages apart: one request for pages 0..5
  assert.deepEqual(log.sort(), ['a.ini', 'big.img 0-95', 'one.dat']);
  assert.equal(r.requests, 3);
  assert.equal(r.fetched, ini.length + dat.length + 96);
  const again = await files.prepare({ country: 0, raceType: 0, character: 0 });
  assert.equal(again.fetched, 0);
  assert.equal(again.cached, ini.length + dat.length + 3 * PAGE);
});

test('the Vfs reads the archive across pages; a page nobody listed is fetched while the game waits, 8 pages on', async () => {
  const log = server();
  const files = new GameFiles((n) => n, manifest, preload);
  await files.prepare({ country: 0 });
  log.length = 0;
  const vfs = files.vfs();
  const read = vfs.ranged('big.img');
  assert.equal(typeof read, 'function');
  const out = new Uint8Array(40);
  read(10, 20, out, 0);                                    // pages 0 and 1: kept
  assert.deepEqual([...out.subarray(0, 20)], [...img.subarray(10, 30)]);
  assert.deepEqual(log, []);
  read(150, 30, out, 5);                                   // page 9 on: missing, fetched with the pages after it (to the end)
  assert.deepEqual([...out.subarray(5, 35)], [...img.subarray(150, 180)]);
  assert.deepEqual(log, ['big.img 144-199']);
  assert.equal(files.stats().waits, 1);
  // a whole file not in the lists: fetched on first read
  assert.deepEqual([...vfs.read('two.dat')], [...dat]);
  assert.equal(files.stats().waits, 2);
});

test('a server that ignores Range: the whole archive comes once and is kept, the other runs are not asked for', async () => {
  const log = server({ ignoreRange: true });
  const files = new GameFiles((n) => n, manifest, preload);
  await files.prepare({ country: 1 });
  const vfs = files.vfs();
  const out = new Uint8Array(200);
  vfs.ranged('big.img')(0, 200, out, 0);
  assert.deepEqual([...out], [...img]);
  assert.equal(log.filter((x) => x === 'big.img').length, 1);   // the first run answered whole; the second not asked for
  assert.equal(files.stats().waits, 0);
});

test('without lists every first read is fetched when it is read', async () => {
  const log = server();
  const files = new GameFiles((n) => n, manifest, null);
  const r = await files.prepare({});
  assert.deepEqual(log, ['a.ini']);                        // the INI files always
  assert.equal(r.requests, 1);
  const vfs = files.vfs();
  const out = new Uint8Array(4);
  vfs.ranged('big.img')(0, 4, out, 0);
  assert.deepEqual([...out], [...img.subarray(0, 4)]);
  assert.equal(log.at(-1), 'big.img 0-127');
});

test('a ranged answer must be the bytes asked for: 206 with that Content-Range and length, or 200 with the whole file', () => {
  const f = { name: 'big.img', size: 200 };
  assert.equal(answerProblem(f, [16, 32], 206, 'bytes 16-31/200', 16), null);
  assert.match(answerProblem(f, [16, 32], 206, 'bytes 0-15/200', 16), /Content-Range/);
  assert.match(answerProblem(f, [16, 32], 206, null, 16), /Content-Range/);
  assert.match(answerProblem(f, [16, 32], 206, 'bytes 16-31/200', 10), /10 bytes/);
  assert.equal(answerProblem(f, [16, 32], 200, null, 200), null);
  assert.match(answerProblem(f, [16, 32], 200, null, 1500), /1500 bytes/);           // an HTML page instead of the file
  assert.match(answerProblem(f, null, 416, null, 0), /HTTP 416/);
});

// An edition that shares (tools/share-editions.mjs): its archive is put together from the Dutch archive and its delta.
const nlImg = Uint8Array.from({ length: 160 }, (_, k) => (k * 13 + 1) & 0xff);
const deImg = new Uint8Array(200);
deImg.set(nlImg.subarray(0, 60), 0); deImg.set([9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9, 9], 60); deImg.set(nlImg.subarray(60, 160), 100);
const delta = deImg.subarray(60, 100).slice();
const share = { version: 1, files: { 'one.dat': 'one-nl.dat' }, archives: { 'big.img': { size: 200, from: 'nl.img', fromSize: 160, delta: 'big.img.delta', deltaSize: 40, segments: [[0, 60, 0, 0], [60, 40, 1, 0], [100, 100, 0, 60]] } } };
const shared = { 'de/big.img.delta': delta, 'de/a.ini': ini, 'de/two.dat': dat, 'nl/nl.img': nlImg, 'nl/one-nl.dat': dat };

test('a shared archive comes from the Dutch archive and the delta; a shared file from the Dutch folder', async () => {
  const log = server({ files: shared });
  const deManifest = { ...manifest, files: [['big.img', 200], ['a.ini', ini.length], ['one.dat', dat.length], ['two.dat', dat.length]] };
  const files = new GameFiles((n) => 'de/' + n, deManifest, preload, { share, sharedUrl: (n) => 'nl/' + n });
  await files.prepare({ country: 1 });
  assert.ok(log.includes('nl/one-nl.dat') && !log.some((x) => x.startsWith('de/one.dat')));
  assert.ok(log.some((x) => x.startsWith('nl/nl.img ')));         // the listed pages 0-1 and 10-12: Dutch segments only
  const out = new Uint8Array(200);
  files.vfs().ranged('big.img')(0, 200, out, 0);                  // the rest: synchronously, across all three segments
  assert.deepEqual([...out], [...deImg]);
  assert.ok(log.some((x) => x.startsWith('de/big.img.delta ')));
});

test('a shared archive from a server that ignores Range: each source comes whole once', async () => {
  const log = server({ files: shared, ignoreRange: true });
  const deManifest = { ...manifest, files: [['big.img', 200], ['a.ini', ini.length], ['one.dat', dat.length], ['two.dat', dat.length]] };
  const files = new GameFiles((n) => 'de/' + n, deManifest, null, { share, sharedUrl: (n) => 'nl/' + n });
  const out = new Uint8Array(200);
  files.vfs().ranged('big.img')(0, 200, out, 0);
  files.vfs().ranged('big.img')(30, 100, out, 0);
  assert.deepEqual([...out.subarray(0, 100)], [...deImg.subarray(30, 130)]);
  assert.equal(log.filter((x) => x === 'nl/nl.img').length, 1);
  assert.equal(log.filter((x) => x === 'de/big.img.delta').length, 1);
});

test('a short cached 206 is replaced with the exact requested range', async () => {
  const files = new GameFiles(name => name, manifest, null);
  const original = Uint8Array.of(42, 43, 44);
  const calls = [];
  globalThis.fetch = async (url, options) => {
    calls.push({ url, range: options.headers.Range, cache: options.cache });
    return new Response(options.cache === 'reload' ? original : original.slice(0, 2), {
      status: 206, headers: { 'Content-Range': 'bytes 4-6/200' },
    });
  };
  const expected = [
    { url: 'big.img', range: 'bytes=4-6', cache: undefined },
    { url: 'big.img', range: 'bytes=4-6', cache: 'reload' },
  ];
  const file = { name: 'big.img', size: 200 };
  assert.deepEqual(await files.get(file, [4, 7]), original);
  assert.deepEqual(calls.splice(0), expected);
  assert.deepEqual(await files.partFetch({ url: 'big.img', size: 200 }, 4, 7), original);
  assert.deepEqual(calls, expected);

  const syncRequests = [];
  globalThis.XMLHttpRequest = class {
    headers = {};
    open() {}
    setRequestHeader(k, v) { this.headers[k] = v; }
    getResponseHeader() { return 'bytes 4-6/200'; }
    send() {
      syncRequests.push(this.headers);
      this.status = 206;
      this.response = (this.headers['Cache-Control'] === 'no-cache' ? original : original.slice(0, 2)).buffer;
    }
  };
  assert.deepEqual(files.getSync(file, [4, 7]).bytes, original);
  assert.deepEqual(files.partSync({ url: 'big.img', size: 200 }, 4, 7), original);
  const attempts = [{ Range: 'bytes=4-6' }, { Range: 'bytes=4-6', 'Cache-Control': 'no-cache' }];
  assert.deepEqual(syncRequests, [...attempts, ...attempts]);
});

test('cancel a range-capable whole response before reading it and retry the same range once', async () => {
  const files = new GameFiles(name => name, manifest, null);
  const f = { name: 'big.img', size: 200 };
  for (const ignoresRange of [false, true]) {
    const calls = [];
    let cancelled = 0;
    globalThis.fetch = async (url, opts) => {
      calls.push({ url, cache: opts.cache, range: opts.headers.Range });
      if (!opts.cache) {
        const stream = new ReadableStream({ cancel() { cancelled++; } });
        return new Response(stream, { status: 200, headers: { 'Accept-Ranges': 'bytes' } });
      }
      return ignoresRange
        ? new Response(img, { status: 200, headers: { 'Accept-Ranges': 'bytes' } })
        : new Response(img.slice(4, 7), { status: 206, headers: { 'Content-Range': 'bytes 4-6/200' } });
    };
    assert.deepEqual(await files.get(f, [4, 7]), ignoresRange ? img : img.slice(4, 7));
    assert.deepEqual(await files.partFetch({ url: 'big.img', size: 200 }, 4, 7), img.slice(4, 7));
    assert.equal(cancelled, 2);
    assert.deepEqual(calls.map(c => [c.cache, c.range]), [
      [undefined, 'bytes=4-6'], ['reload', 'bytes=4-6'], [undefined, 'bytes=4-6'], ['reload', 'bytes=4-6'],
    ]);
  }
});
