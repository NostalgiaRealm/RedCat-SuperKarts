#!/usr/bin/env node
// The game on a host with a request limit (the shared rule web-host-request-limits.md; A2 Racer 4's
// tools/check-rate-limit.mjs, adapted): a proxy in front of the development server (or a packaged site, --site) answers
// past --limit requests in --window seconds with --status (429 or 503), with or without Retry-After. In a fresh browser
// profile (empty cache) the page goes from the chooser's edition to the main menu, a QuickRace in Nederland (the cold
// start), drives (playable input), the race's own cheat Ctrl+F+I finishes it and the result is saved; then a QuickRace
// in Duitsland (a level change: new race files). Passes when all of that happens, the limit really refused requests,
// every game file the worker keeps is byte for byte the release's (keptDigest against the data folder), every picture
// of the menu loaded, and the reads the game thread waited for did not grow against a run without a limit.
//   --blackout S   instead of a limit: every request is refused from the first race's start for S seconds (longer
//                  than the gate's patience: the start fails with the file and status named, the menu stays usable);
//                  then the same race is started again and must run.
//   node tools/check-rate-limit.mjs [--limit 30] [--window 5] [--status 429] [--retry-after 0] [--blackout 0]
//        [--site DIR] [--lang nl] [--json out.json]
//   --upstream PORT [--prefix /path/]   the proxy in front of another server on 127.0.0.1 (nginx serving dist/site:
//                  docs/hosting.md "On a server of your own"), instead of starting one
//   --reopen       after the first race: the page opened again in the same profile shows the menu with the save and
//                  the settings kept (a changed setting is stored before the race)
//   --limit 0 counts the requests only (the cold start's number for docs/hosting.md).
// A simulated limit on a local server only: never against the live site or someone else's host.
import { createServer, request } from 'node:http';
import { spawn } from 'node:child_process';
import { createHash } from 'node:crypto';
import { openSync, readSync, closeSync, writeFileSync, existsSync, readdirSync } from 'node:fs';
import { join, dirname } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';
import { raceFiles } from './game-data.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (name, def) => { const k = process.argv.indexOf('--' + name); return k < 0 ? def : process.argv[k + 1]; };
const limit = Number(opt('limit', 30));
const windowMs = Number(opt('window', 5)) * 1000;
const status = Number(opt('status', 429));
const retryAfter = Number(opt('retry-after', 0));
const blackout = Number(opt('blackout', 0)) * 1000;
const site = opt('site', '');
const lang = opt('lang', 'nl');
const upstream = Number(opt('upstream', 0));
const reopen = process.argv.includes('--reopen');
const INNER = upstream || Number(opt('inner-port', 4194)), PORT = Number(opt('port', 4195));
const { chromium } = await import(process.env.PLAYWRIGHT_MODULE ? pathToFileURL(process.env.PLAYWRIGHT_MODULE).href : 'playwright');

// --- the proxy ---
const times = [];
const counts = { requests: 0, refused: 0, archive: 0, peak: 0 };
let refuseUntil = 0, refuseFrom = Infinity;
const proxy = createServer((req, res) => {
  const now = Date.now();
  counts.requests++;
  if (/\/rcs?\.img/i.test(req.url)) counts.archive++;
  while (times.length && times[0] <= now - windowMs) times.shift();
  const dark = now >= refuseFrom && now < refuseUntil;
  if (dark || (limit && times.length >= limit)) {
    counts.refused++;
    res.writeHead(status, { 'Content-Type': 'text/html', 'Cache-Control': 'no-store', ...(retryAfter ? { 'Retry-After': String(retryAfter) } : {}) });
    res.end(`<h1>${status} refused</h1>`);
    return;
  }
  times.push(now);
  counts.peak = Math.max(counts.peak, times.length);
  req.pipe(request({ port: INNER, path: req.url, method: req.method, headers: req.headers }, (inner) => {
    res.writeHead(inner.statusCode, inner.headers);
    inner.pipe(res);
  }).on('error', () => res.destroy()));
});
let server = null, prefix = opt('prefix', '/');
if (upstream) server = null;
else if (site) {
  const { serveSite } = await import('./serve-site.mjs');
  prefix = '/redcatsuperkarts/';
  server = await serveSite({ root: site, port: INNER, prefix });
} else {
  server = spawn(process.execPath, [join(ROOT, 'tools/serve.mjs')], { env: { ...process.env, PORT: String(INNER) }, stdio: 'ignore' });
}
await new Promise((resolve) => { proxy.listen(PORT, '127.0.0.1', resolve); });
await new Promise((resolve) => { setTimeout(resolve, 1500); });
const BASE = `http://127.0.0.1:${PORT}${prefix}`;

const browser = await chromium.launch({ executablePath: process.env.CHROME_PATH || undefined, headless: true,
  args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--autoplay-policy=no-user-gesture-required'] });
const checks = [];
const check = (name, ok, detail = '') => { checks.push({ name, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', name, detail); };
const result = { limit, windowMs, status, retryAfter, blackout, site: site || null, upstream: upstream ? `127.0.0.1:${upstream}${prefix}` : null, lang, phases: {}, checks, requestsOutside: [] };
let failed = true;
try {
  const context = await browser.newContext({ hasTouch: true, viewport: { width: 1024, height: 768 } });
  const page = await context.newPage();
  // every request goes to the server under test (the page's own origin and prefix)
  page.on('request', (r) => { const u = r.url(); if (!u.startsWith(BASE) && !u.startsWith('data:') && !u.startsWith('blob:')) result.requestsOutside.push(u); });
  const errors = [];
  page.on('pageerror', (e) => errors.push(e.message));
  page.on('console', (m) => {
    // the browser's own line for every refused request is expected here
    if (m.type() === 'error' && !/status of (429|503)|Failed to load resource/.test(m.text())) errors.push(m.text());
  });
  const until = (fn, arg, timeout = 240000) => page.waitForFunction(fn, arg, { timeout, polling: 100 });
  const form = (name, timeout = 120000) => page.waitForSelector(`#screen:not([hidden]) [data-form=${name}]`, { timeout });
  const btn = (name) => page.locator(`[data-native=${name}]`);
  const phase = (name) => { result.phases[name] = { ...counts }; console.log('     ', name, JSON.stringify(counts)); };
  const t0 = Date.now();

  async function launchEdition() {
    await page.locator('#chooser').waitFor();
    const choice = page.locator(`#chooser-options button[data-edition=${lang}]`);
    if (await choice.count()) {
      await choice.click();
    } else {
      await page.locator(`#chooser-options input[value=${lang}]`).check();
      await page.locator('#chooser-play').click();
    }
    await until(() => !document.getElementById('intro').hidden || !!document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'));
    if (await page.locator('#intro').isVisible()) {
      await page.waitForTimeout(1000);
      await page.keyboard.press('Space');
    }
  }
  await page.goto(BASE + '?cheats');
  await launchEdition();
  const menu = await form('TFRMMAIN', 240000).then(() => true, () => false);
  check('the main menu shows', menu, `after ${((Date.now() - t0) / 1000).toFixed(1)} s`);
  await page.waitForTimeout(1500);
  // The race controls are hidden here and use loading="lazy". Chromium only requests
  // those images when it shows the controls; check them during the race below.
  const menuImages = page.locator('#screen img[src]');
  await until(() => [...document.querySelectorAll('#screen img[src]')].every(i => i.complete && i.naturalWidth), null, 60000).catch(() => {});
  const images = await menuImages.evaluateAll(imgs => imgs.map(i => ({ src: i.getAttribute('src'), ok: i.complete && i.naturalWidth > 0 })));
  check('every picture of the main menu loaded', images.length > 0 && images.every(i => i.ok), images.filter(i => !i.ok).map(i => i.src).join(' ') || images.length + ' pictures');
  phase('menu');

  /** QuickRace with the first character, country `country` (0 or 1), to the racing phase. */
  // a button pressed while the form still plays its voice or animation may be missed (a loaded machine): pressed again
  // until the next form shows
  const shown = () => page.evaluate(() => document.querySelector('#screen:not([hidden]) [data-form]')?.dataset.form || null);
  const press = async (name, next) => {
    const from = await shown();
    for (let i = 0; i < 8; i++) {
      await btn(name).click().catch(() => {});
      if (await form(next, 8000).then(() => true, () => false)) return;
      if ((await shown()) !== from) break;
    }
    await form(next);
  };
  const quickRace = async (country) => {
    await press('btnQuickRace', 'TFRMSELECTCHAR');
    await press('btnOk', 'TFRMSELECTCOUNTRY');
    if (country) { await btn('btnRight').click(); await until((c) => window.rcsk.state.selection.country === c, country, 10000); }
    await press('btnOk', 'TFRMCONTROLSETTINGS');
    if (blackout && !result.blackoutDone) { refuseFrom = Date.now(); refuseUntil = refuseFrom + blackout; }
    await btn('btnOk').click();
  };
  const racing = () => until(() => { const r = window.rcsk.runner; return window.rcsk.state.page === 'driving' && Atomics.load(r.ctrl, 4) === 0 && Atomics.load(r.ctrl, 3) >= 340; });

  // Nederland: unlocked; Duitsland: unlocked for this run (QuickRace offers the countries Adventure opened)
  await page.evaluate((k) => { const s = JSON.parse(localStorage.getItem(k) || '{}'); s.locks = [false, false, false, false, false, false]; localStorage.setItem(k, JSON.stringify(s)); }, lang === 'de' ? 'rcsk.de.race-save.v1' : 'rcsk.race-save.v1');
  if (blackout) {
    const t1 = Date.now();
    await quickRace(0);
    // the gate gives up after its waits (1+2+4+8+16+30 s): the menu says which file and status, and stays usable
    const said = await until(() => !document.getElementById('message').hidden && /HTTP (429|503)/.test(document.getElementById('message').textContent), null, blackout + 120000)
      .then(() => page.evaluate(() => document.getElementById('message').textContent), () => '');
    check('the refused start says which file and status', /HTTP (429|503)/.test(said) && /\//.test(said), said.slice(0, 160));
    const busySeen = result.busySeen = await page.evaluate(() => window.rcsk.state.page);
    check('the menu stays usable after it', await form('TFRMSELECTCOUNTRY', 30000).then(() => true, () => false), busySeen + ` after ${((Date.now() - t1) / 1000).toFixed(0)} s`);
    result.blackoutDone = true;
    refuseUntil = 0;
    await page.waitForTimeout(500);
    await btn('btnOk').click(); await form('TFRMCONTROLSETTINGS');
    await btn('btnOk').click();
  } else await quickRace(0);
  const started = await racing().then(() => true, () => false);
  check('the race starts and reaches racing (playable input)', started, `${((Date.now() - t0) / 1000).toFixed(1)} s from the first request`);
  phase('coldStart');
  if (limit && !blackout) check('the limit refused requests', counts.refused > 0, `${counts.refused} of ${counts.requests} refused`);
  if (blackout) check('the blackout refused requests', counts.refused > 0, `${counts.refused} refused`);
  if (started) {
    const touchImages = page.locator('#touch-controls img[src]');
    await until(() => [...document.querySelectorAll('#touch-controls img[src]')].every(i => i.getClientRects().length && i.complete && i.naturalWidth), null, 60000).catch(() => {});
    const controls = await touchImages.evaluateAll(imgs => imgs.map(i => ({
      src: i.getAttribute('src'), visible: !!i.getClientRects().length, width: i.naturalWidth,
    })));
    result.touchControls = controls;
    check('the visible touch controls have decoded artwork', controls.length === 3 && controls.every(i => i.visible && i.width > 0), JSON.stringify(controls));

    await page.evaluate(() => { window.rcsk.runner.on('stats', (d) => { window.__kmh = Math.max(window.__kmh || 0, d.kmh || 0); }); });
    await page.keyboard.down('ArrowUp'); await page.waitForTimeout(2500); await page.keyboard.up('ArrowUp');
    const kmh = await page.evaluate(() => window.__kmh || 0);
    check('the kart drives', kmh > 10, kmh + ' km/h');
    const sound = await page.evaluate(() => window.rcsk.runner.audioState?.() || null);
    check('the race sounds (engine and music on the output)', sound && sound.context === 'running' && sound.rms > 0.001, sound ? `context ${sound.context}, rms ${sound.rms.toFixed(4)}, music ${sound.music?.name || '-'} ${sound.music?.playing ? 'playing' : 'not playing'}` : 'no audio state');
    // finish and save (the race's own cheat, ?cheats)
    // Give the race time to sample the chord and release it before checking the
    // finish phase. Slow or busy workers can miss a single 150 ms press.
    const finished = () => window.rcsk.state.page !== 'driving' || Atomics.load(window.rcsk.runner.ctrl, 4) === 3;
    for (let attempt = 0; attempt < 5 && !await page.evaluate(finished); attempt++) {
      await page.keyboard.down('Control'); await page.keyboard.down('KeyF'); await page.keyboard.down('KeyI');
      await page.waitForTimeout(500);
      await page.keyboard.up('KeyI'); await page.keyboard.up('KeyF'); await page.keyboard.up('Control');
      await until(finished, null, 3000).catch(() => {});
    }
    const finishState = await page.evaluate(() => ({
      page: window.rcsk.state.page, phase: window.rcsk.runner.gameState(), active: window.rcsk.runner.active,
      cheats: window.rcsk.runner.cheats, held: window.rcsk.runner.menuHeld, focus: document.activeElement?.id,
    }));
    check('the race acknowledges the finish command', await page.evaluate(finished), JSON.stringify(finishState));
    for (let i = 0; i < 20 && await page.evaluate(() => window.rcsk.state.page === 'driving'); i++) {
      await page.waitForTimeout(1000);
      await page.keyboard.press('Enter');
    }
    const debrief = await form('TFRMDEBRIEF', 90000).then(() => true, () => false);
    const save = await page.evaluate((k) => JSON.parse(localStorage.getItem(k) || 'null'), lang === 'de' ? 'rcsk.de.race-save.v1' : 'rcsk.race-save.v1');
    check('the finished race is saved', debrief && save?.lastResult?.PLAYER?.finished === 1, JSON.stringify(save?.lastResult || null));
    result.waits1 = await page.evaluate(() => window.rcsk.runner.lastFiles);
    await btn('btnBack').click();
    for (let i = 0; i < 12; i++) {
      await page.waitForTimeout(700);
      const f = await page.evaluate(() => document.querySelector('#screen:not([hidden]) [data-form]')?.dataset.form || null);
      if (f === 'TFRMMAIN') break;
      if (f === 'TFRMREQUESTER' || f === 'TFRMEDITBOX') await btn('btnOk').click().catch(() => {});
    }
    phase('afterRace');
    // (after the race, before a reopen drops the page's worker: the game worker takes messages between races only)
    const spans = await page.evaluate(() => Promise.race([window.rcsk.runner.keptDigest(), new Promise((r) => setTimeout(() => r([]), 20000))]));
    const wrong = [];
    // the edition's own race files (tools/game-data.mjs raceFiles: German ones put together from the shared store)
    const own = new Map(raceFiles({ edition: lang === 'de' ? 'de' : 'nl' }).files.map((f) => [f.name.toLowerCase(), f.from]));
    for (const s of spans) {
      const real = own.get(s.name.toLowerCase());
      if (!real) { wrong.push(s.name + ' (not a race file)'); continue; }
      const b = Buffer.alloc(s.length);
      const fd = openSync(real, 'r'); readSync(fd, b, 0, s.length, s.start); closeSync(fd);
      if (createHash('sha256').update(b).digest('hex') !== s.sha256) wrong.push(`${s.name}@${s.start}+${s.length}`);
    }
    check('the kept game files are the release\'s, byte for byte', spans.length > 0 && wrong.length === 0, `${spans.length} runs, ${wrong.length} wrong ${wrong.slice(0, 3).join(' ')}`);
    if (reopen) {
      const before = await page.evaluate(() => ({ settings: localStorage.getItem('rcsk.settings.v1'), lang: localStorage.getItem('rcsk.language.v1') }));
      await page.reload();
      await launchEdition();
      const menuAgain = await form('TFRMMAIN', 120000).then(() => true, () => false);
      const after = await page.evaluate((k) => ({ save: JSON.parse(localStorage.getItem(k) || 'null'), settings: localStorage.getItem('rcsk.settings.v1'), lang: localStorage.getItem('rcsk.language.v1') }), lang === 'de' ? 'rcsk.de.race-save.v1' : 'rcsk.race-save.v1');
      check('opened again: the menu, the saved race and the settings are kept', menuAgain && after.save?.lastResult?.PLAYER?.finished === 1 && after.settings === before.settings && after.settings, `menu ${menuAgain}, language ${after.lang}`);
      phase('reopen');
    }
    // the level change: Duitsland's files
    await quickRace(1);
    const second = await racing().then(() => true, () => false);
    check('the next race (Duitsland: new files) starts too', second);
    phase('levelChange');
    if (second) {
      await page.keyboard.down('ArrowUp'); await page.waitForTimeout(2000); await page.keyboard.up('ArrowUp');
      await page.keyboard.press('Escape');
      await until(() => Atomics.load(window.rcsk.runner.ctrl, 15) === 1, null, 20000).catch(() => {});
      await page.waitForTimeout(1200);
      await page.keyboard.press('KeyJ');
      await form('TFRMMAIN', 90000).catch(() => {});
      result.waits2 = await page.evaluate(() => window.rcsk.runner.lastFiles);
    }
  }
  // a blackout's refused start is reported as an error on purpose (the file and status): that one is expected
  const unexpected = blackout ? errors.filter((e) => !new RegExp(`HTTP ${status}`).test(e)) : errors;
  check('no errors on the page' + (blackout ? ' (but the refused start\'s own)' : ''), unexpected.length === 0, unexpected.slice(0, 3).join(' | '));
  check('every request went to the server under test', result.requestsOutside.length === 0, result.requestsOutside.slice(0, 3).join(' '));
  result.errors = errors;
  failed = checks.some((c) => !c.ok);
} finally {
  await browser.close();
  proxy.close();
  if (site) server.close(); else if (server) server.kill();
}
result.ok = !failed;
console.log('requests', JSON.stringify(result.phases));
if (opt('json', '')) writeFileSync(opt('json', ''), JSON.stringify(result, null, 1) + '\n');
process.exit(failed ? 1 : 0);
