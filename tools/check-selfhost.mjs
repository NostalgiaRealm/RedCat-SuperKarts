#!/usr/bin/env node
// The browser build on a server of its own (the shared rule source-builds-and-self-hosting.md; docs/hosting.md "On a
// server of your own"): the content of a packaged site (dist/site, or --site) is copied alone to a folder outside this
// project and served by nginx with docs/nginx-selfhost.conf (its paths and port replaced; no TLS, on 127.0.0.1), below
// /superkarts/. Then:
//   1. the answers: redirect, isolation headers, each folder's cache rule, MIME types (wasm, json, js, wav, mp4), .gz to
//      a client that takes it, exact 206 ranges of data/rcs.img and data-de/rcs.img.delta (no .gz, no compression),
//      416 past the end, 404 for a dotfile and a missing file
//   2. tools/check-rate-limit.mjs through that nginx (its proxy on another port: another origin than the development
//      server), in a fresh browser profile: Dutch with --reopen (menu, race with sound, finish, save, open again) and
//      German (its archive put together from data/ and data-de/), counting requests; and once with a limit of 30
//      requests per 5 s
//   3. nginx's access log: the game files came from this copy, as 206 ranges
//   node tools/check-selfhost.mjs [--site dist/site] [--port 8196] [--skip-browser] [--out evidence/selfhost]
// Needs nginx with headers-more (NGINX_HEADERS_MORE can name its .so) on the PATH or NGINX; runs it as this user, in a temporary folder, on 127.0.0.1 only.
import { spawn, spawnSync } from 'node:child_process';
import fs from 'node:fs';
import path from 'node:path';
import os from 'node:os';
import { createHash } from 'node:crypto';
import { fileURLToPath } from 'node:url';

const ROOT = path.join(path.dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const SITE = path.resolve(opt('site', path.join(ROOT, 'dist', 'site')));
const PORT = Number(opt('port', 8196));
const OUT = path.resolve(opt('out', path.join(ROOT, 'evidence', 'selfhost')));
const NGINX = process.env.NGINX || 'nginx';
const PREFIX = '/superkarts/';
if (!fs.existsSync(path.join(SITE, 'build.json'))) { console.error('no packaged site at ' + SITE + ' (npm run package)'); process.exit(1); }

const work = fs.mkdtempSync(path.join(process.env.TMPDIR || os.tmpdir(), 'rcsk-selfhost-'));
const www = path.join(work, 'www', 'superkarts');
fs.mkdirSync(path.dirname(www), { recursive: true });
// the export alone (a copy-on-write copy where the file system offers one)
spawnSync('cp', ['-a', '--reflink=auto', SITE, www], { stdio: 'inherit' });
const build = JSON.parse(fs.readFileSync(path.join(www, 'build.json'), 'utf8'));

// docs/nginx-selfhost.conf with this copy's folder and port, plain HTTP on 127.0.0.1
let conf = fs.readFileSync(path.join(ROOT, 'docs', 'nginx-selfhost.conf'), 'utf8')
  .replace(/^\s*listen 443.*$/m, `    listen 127.0.0.1:${PORT};`)
  .replace(/^\s*ssl_certificate.*$/gm, '')
  .replace(/server_name example\.org;/, 'server_name 127.0.0.1;')
  .replaceAll('/srv/superkarts/', www + '/');
fs.writeFileSync(path.join(work, 'superkarts.conf'), conf);
for (const d of ['client_body', 'proxy', 'fastcgi', 'uwsgi', 'scgi']) fs.mkdirSync(path.join(work, 'tmp', d), { recursive: true });
const moduleConfig = process.env.NGINX_HEADERS_MORE
  ? `load_module "${path.resolve(process.env.NGINX_HEADERS_MORE)}";`
  : 'include /etc/nginx/modules-enabled/*.conf;';
fs.writeFileSync(path.join(work, 'nginx.conf'), `${moduleConfig}
daemon off;
worker_processes 1;
pid ${work}/nginx.pid;
error_log ${work}/error.log warn;
events { worker_connections 256; }
http {
  access_log ${work}/access.log;
  client_body_temp_path ${work}/tmp/client_body; proxy_temp_path ${work}/tmp/proxy; fastcgi_temp_path ${work}/tmp/fastcgi;
  uwsgi_temp_path ${work}/tmp/uwsgi; scgi_temp_path ${work}/tmp/scgi;
  sendfile on;
  include ${work}/superkarts.conf;
}
`);
const test = spawnSync(NGINX, ['-t', '-p', work, '-c', path.join(work, 'nginx.conf')], { encoding: 'utf8' });
const checks = [];
const check = (name, ok, detail = '') => { checks.push({ name, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', name, detail); };
check('nginx -t takes docs/nginx-selfhost.conf', test.status === 0, (test.stderr || '').trim().split('\n').filter((l) => /warn|emerg|error/.test(l)).join(' | ') || (test.stderr || '').trim().split('\n').at(-1));
if (test.status !== 0) process.exit(1);
const nginx = spawn(NGINX, ['-p', work, '-c', path.join(work, 'nginx.conf')], { stdio: 'inherit' });
const version = (spawnSync(NGINX, ['-v'], { encoding: 'utf8' }).stderr || '').trim();
await new Promise((r) => setTimeout(r, 800));
const BASE = `http://127.0.0.1:${PORT}${PREFIX}`;
const result = { site: SITE, copy: www, nginx: version, build: { version: build.version, revision: build.revision }, checks, runs: {} };

try {
  const get = (rel, headers = {}) => fetch(BASE + rel, { headers, redirect: 'manual' });
  const h = (r, k) => r.headers.get(k) || '';
  { const r = await fetch(`http://127.0.0.1:${PORT}/superkarts`, { redirect: 'manual' }); check('/superkarts redirects to /superkarts/', r.status === 301 && /\/superkarts\/$/.test(h(r, 'location')), r.status + ' ' + h(r, 'location')); }
  const index = await get('');
  const html = await index.text();
  check('the page: isolation headers, no-cache', index.status === 200 && h(index, 'cross-origin-opener-policy') === 'same-origin' && h(index, 'cross-origin-embedder-policy') === 'require-corp' && h(index, 'cache-control') === 'no-cache', `${index.status} COOP ${h(index, 'cross-origin-opener-policy')} COEP ${h(index, 'cross-origin-embedder-policy')} ${h(index, 'cache-control')}`);
  const app = /app\/([0-9a-f]{12})\//.exec(html)?.[1];
  const wasm = await get(`app/${app}/game/rcskspel.wasm`);
  check('the game module: application/wasm, kept for good', wasm.status === 200 && h(wasm, 'content-type') === 'application/wasm' && /immutable/.test(h(wasm, 'cache-control')), `${h(wasm, 'content-type')}; ${h(wasm, 'cache-control')}`);
  await wasm.arrayBuffer();
  const gz = await get(`app/${app}/game/rcskspel.wasm`, { 'Accept-Encoding': 'gzip' });
  const gzBytes = (await gz.arrayBuffer()).byteLength;
  check('its .gz copy to a client that takes gzip', h(gz, 'content-encoding') === 'gzip' || gzBytes < fs.statSync(path.join(www, `app/${app}/game/rcskspel.wasm`)).size, `${h(gz, 'content-encoding') || 'identity'}, ${gzBytes} bytes`);
  const types = {};
  for (const rel of [`app/${app}/game/files.json`, `app/${app}/source/main.js`, 'assets/manifest.json']) { const r = await get(rel); types[rel] = h(r, 'content-type'); await r.arrayBuffer(); }
  const firstWav = fs.readdirSync(path.join(www, 'assets'), { recursive: true }).find((n) => /\.wav$/i.test(n));
  const firstMp4 = fs.readdirSync(path.join(www, 'assets'), { recursive: true }).find((n) => /\.mp4$/i.test(n));
  for (const rel of [firstWav && 'assets/' + firstWav, firstMp4 && 'assets/' + firstMp4].filter(Boolean)) { const r = await get(rel.split('/').map(encodeURIComponent).join('/'), { Range: 'bytes=0-15' }); types[rel] = `${h(r, 'content-type')} ${r.status}`; await r.arrayBuffer(); }
  check('MIME types: JSON, JavaScript, WAV and MP4 (by ranges)', Object.entries(types).every(([k, v]) => (/\.json$/.test(k) ? /json/.test(v) : /\.js$/.test(k) ? /javascript/.test(v) : /\.wav$/.test(k) ? /^audio\/(wav|x-wav) 206/.test(v) : /^video\/mp4 206/.test(v))), JSON.stringify(types));
  const asset = await get('assets/manifest.json');
  check('assets/: kept a day', /max-age=86400/.test(h(asset, 'cache-control')), h(asset, 'cache-control'));
  await asset.arrayBuffer();
  const sha = (b) => createHash('sha256').update(b).digest('hex');
  for (const [rel, a, b] of [['data/rcs.img', 1000000, 1065535], ['data-de/rcs.img.delta', 20000000, 20016383]]) {
    if (!fs.existsSync(path.join(www, rel))) { check(rel + ' by a byte range', false, 'not in the copy'); continue; }
    const r = await get(rel, { Range: `bytes=${a}-${b}`, 'Accept-Encoding': 'gzip, br' });
    const body = Buffer.from(await r.arrayBuffer());
    const want = Buffer.alloc(b - a + 1); const fd = fs.openSync(path.join(www, rel), 'r'); fs.readSync(fd, want, 0, want.length, a); fs.closeSync(fd);
    check(`${rel} by a byte range: 206, exact bytes, not packed, kept for good`, r.status === 206 && h(r, 'content-range') === `bytes ${a}-${b}/${fs.statSync(path.join(www, rel)).size}` && !h(r, 'content-encoding') && sha(body) === sha(want) && /immutable/.test(h(r, 'cache-control')), `${r.status} ${h(r, 'content-range')} ${h(r, 'content-encoding') || 'identity'} ${body.length} bytes`);
  }
  // Check each cache policy, including a file with a precompressed copy. Fetch decodes gzip,
  // so reading the error body also catches plain HTML incorrectly labelled as gzip.
  const rangeCases = [`app/${app}/source/main.js`, 'assets/manifest.json', 'data/rcs.img',
    'assets-de/media/intro.mp4', 'data-de/rcs.img.delta', 'build.json'];
  for (const rel of rangeCases) {
    const file = path.join(www, rel);
    const size = fs.statSync(file).size;
    const slice = Buffer.alloc(8);
    const fd = fs.openSync(file, 'r');
    try { fs.readSync(fd, slice, 0, slice.length, 3); } finally { fs.closeSync(fd); }
    for (const encoding of ['identity', 'gzip']) {
      const headers = { 'Accept-Encoding': encoding };
      const range = await get(rel, { ...headers, Range: 'bytes=3-10' });
      const valid = Buffer.from(await range.arrayBuffer());
      check(`${rel} (${encoding}): exact nonzero range`, range.status === 206
        && h(range, 'content-range') === `bytes 3-10/${size}` && !h(range, 'content-encoding') && valid.equals(slice));
      const bad = await get(rel, { ...headers, Range: `bytes=${size}-` });
      const missing = await get(rel.replace(/([^/]+)$/, 'missing-$1'), headers);
      for (const [response, code] of [[bad, 416], [missing, 404]]) {
        const body = await response.text();
        check(`${rel} (${encoding}): ${code} cache and body`, response.status === code
          && h(response, 'cache-control') === 'no-store' && !h(response, 'expires')
          && !h(response, 'content-encoding') && body.includes(String(code))
          && (code !== 416 || h(response, 'content-range') === `bytes */${size}`));
      }
    }
  }
  { const r = await get('.hidden'); await r.arrayBuffer(); check('a dotfile: 404', r.status === 404, r.status); }

  if (!process.argv.includes('--skip-browser')) {
    fs.mkdirSync(OUT, { recursive: true });
    const runs = [['nl', ['--limit', '0', '--reopen']], ['de', ['--limit', '0', '--lang', 'de', '--reopen']], ['nl-limit-30', ['--limit', '30']]];
    for (const [name, args] of runs) {
      const json = path.join(OUT, `browser-${name}.json`);
      fs.rmSync(json, { force: true });
      const r = spawnSync(process.execPath, [path.join(ROOT, 'tools', 'check-rate-limit.mjs'), '--upstream', String(PORT), '--prefix', PREFIX, '--port', '8197', ...args, '--json', json], { encoding: 'utf8', timeout: 900000 });
      const out = fs.existsSync(json) ? JSON.parse(fs.readFileSync(json, 'utf8')) : null;
      result.runs[name] = out;
      const failureLog = `browser-${name}-failure.log`;
      if (r.status !== 0 || !out) {
        fs.writeFileSync(path.join(OUT, failureLog), [r.stdout, r.stderr, r.error?.message].filter(Boolean).join('\n'));
      }
      const failedChecks = out ? out.checks.filter((c) => !c.ok).map((c) => c.name) : ['browser check did not finish, see ' + failureLog];
      check(`a fresh browser through this nginx (${name}): ${out ? out.checks.length : 0} checks`, r.status === 0 && failedChecks.length === 0, failedChecks.join('; ') || JSON.stringify(out.phases.coldStart));
    }
    // the game files came from this copy, by ranges
    const log = fs.readFileSync(path.join(work, 'access.log'), 'utf8').trim().split('\n');
    const ranged = log.filter((l) => /GET \/superkarts\/data(-de)?\/(rcs\.img|rc\.img|rcs\.img\.delta)[^ ]* HTTP\/[\d.]+" 206 /.test(l)).length;
    const de = log.filter((l) => /GET \/superkarts\/data-de\//.test(l) && /" 20[06] /.test(l)).length;
    const whole = log.filter((l) => /GET \/superkarts\/data(-de)?\/(rcs\.img|rc\.img)[^ ]* HTTP\/[\d.]+" 200 /.test(l)).length;
    check("nginx's log: the archives were read from this copy as 206 ranges, never whole; German files from data-de/", ranged > 50 && whole === 0 && de > 0, `${log.length} requests, ${ranged} archive ranges, ${whole} whole archives, ${de} from data-de/`);
  }
} finally {
  nginx.kill('SIGQUIT');
  await new Promise((r) => setTimeout(r, 500));
}
result.ok = checks.every((c) => c.ok);
fs.mkdirSync(OUT, { recursive: true });
fs.writeFileSync(path.join(OUT, 'result.json'), JSON.stringify(result, null, 1) + '\n');
fs.rmSync(work, { recursive: true, force: true });
console.log(`${checks.filter((c) => c.ok).length} of ${checks.length} checks passed; ${path.relative(ROOT, path.join(OUT, 'result.json'))}`);
process.exit(result.ok ? 0 : 1);
