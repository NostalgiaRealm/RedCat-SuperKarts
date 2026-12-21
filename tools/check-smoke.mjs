#!/usr/bin/env node
// The smoke test of the rest (AGENTS.md "Testing scope"), on the packaged site in a fresh browser profile: each of the
// six circuits started as a QuickRace (?drive=N: the saved character, difficulty and race type), driven 3 s with the
// keyboard (speed and sound on the output measured), then left with Esc and J; the German edition from the chooser
// into one race (German HUD and voices: its files come from data-de/, the screenshot shows the HUD); the cogwheel opened
// in a race and closed again; fullscreen and a resize during the race; the intro skipped with a pad's Square (a stand-in
// pad). One browser engine per run. Each race's screenshot must show a picture, not a black canvas (after 2.2.0, W1 in
// docs/functional-parity.md: tools/checks/picture.mjs), and after the cogwheel's OK the race must be back within 2 s with
// the page's thread never blocked for a second (W2: WebKit's AudioContext.resume() blocked it for 11-14 s).
//   node tools/check-smoke.mjs [--browser chromium|firefox|webkit] [--countries 0,1,2,3,4,5] [--site dist/site]
//     [--url URL] [--out evidence/smoke/<browser>] [--page-drawing]
import fs from 'node:fs';
import os from 'node:os';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';
import { pngPicture } from './checks/picture.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const ENGINE = opt('browser', 'chromium');
const COUNTRIES = opt('countries', '0,1,2,3,4,5').split(',').map(Number);
const OUT = resolve(opt('out', join(ROOT, 'evidence', 'smoke', ENGINE + (process.argv.includes('--page-drawing') ? '-page-drawing' : ''))));
fs.mkdirSync(OUT, { recursive: true });
const pw = await import(pathToFileURL(process.env.PLAYWRIGHT_MODULE || join(ROOT, '..', 'RedCat Superkarts', 'node_modules', 'playwright', 'index.mjs')).href);
let server = null, BASE = opt('url', '');
if (!BASE) {
  const { serveSite } = await import('./serve-site.mjs');
  const port = Number(opt('port', 4199));
  server = await serveSite({ root: resolve(opt('site', join(ROOT, 'dist', 'site'))), port, prefix: '/redcatsuperkarts/' });
  BASE = server.url;
}
const NAMES = ['Nederland', 'Duitsland', 'Engeland', 'Frankrijk', 'Spanje', 'Italië'];
const launch = {
  chromium: { args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--autoplay-policy=no-user-gesture-required'], executablePath: process.env.CHROME_PATH || undefined },
  firefox: { firefoxUserPrefs: { 'media.autoplay.default': 0, 'webgl.force-enabled': true } },
  webkit: {},
}[ENGINE];
const profileDir = fs.mkdtempSync(join(process.env.TMPDIR || os.tmpdir(), 'rcsk-smoke-'));
const context = await pw[ENGINE].launchPersistentContext(profileDir, { headless: true, viewport: { width: 1024, height: 768 }, ...launch });
const page = context.pages()[0] || await context.newPage();
// the page's thread: its longest block since window.__block was set to 0 (a 10 ms timer that came late)
await context.addInitScript(() => { window.__block = 0; let last = performance.now(); const tick = () => { const n = performance.now(); window.__block = Math.max(window.__block, n - last); last = n; setTimeout(tick, 10); }; tick(); });
// --page-drawing: WebGL 2 taken away from OffscreenCanvas only, as in Playwright's Linux WebKit: the race must draw on
// the page's own canvas (race-runner.js PageRenderThread)
const PAGE_DRAWING = process.argv.includes('--page-drawing');
if (PAGE_DRAWING) await context.addInitScript(() => { const get = OffscreenCanvas.prototype.getContext; OffscreenCanvas.prototype.getContext = function (kind, ...rest) { return kind === 'webgl2' ? null : get.call(this, kind, ...rest); }; });
const report = { engine: ENGINE, version: context.browser()?.version() ?? null, base: BASE, checks: [], errors: [], requests: [] };
const t0 = Date.now();
const note = (s) => console.log(((Date.now() - t0) / 1000).toFixed(1).padStart(7) + 's ' + s);
// each error with the step it came in and its time (report.errorLog), for the cause; report.errors as before
let step = 'start';
report.errorLog = [];
const fault = (text, more) => { report.errors.push(text); report.errorLog.push({ at: +((Date.now() - t0) / 1000).toFixed(1), step, page: page.url(), text, ...more }); };
page.on('pageerror', (e) => fault('pageerror ' + e.message, { name: e.name, stack: (e.stack || '').slice(0, 400) }));
page.on('console', (m) => { if (m.type() === 'error') fault('console ' + m.text(), { location: m.location() }); });
page.on('response', (r) => { if (r.status() >= 400) fault(r.status() + ' ' + r.url()); });
let dataDe = 0;
page.on('request', (r) => { if (r.url().includes('/data-de/')) dataDe++; });
const until = (fn, arg, timeout = 180000) => page.waitForFunction(fn, arg, { timeout, polling: 100 });
const shot = (name) => page.screenshot({ path: join(OUT, name + '.png') }).catch(() => null);
/** A race's screenshot shows the race: most of it lit and many colours (a black canvas: under 1 % lit, a dozen). */
async function picture(name) {
  const png = await shot(name);
  const p = png ? pngPicture(png) : null;
  assert(p && p.lit > 0.5 && p.colours > 200, 'the picture is black: ' + JSON.stringify(p));
  return p.lit;
}
async function check(name, fn) {
  step = name;
  try { const d = await fn(); report.checks.push({ name, ok: true, detail: d ?? null }); note('ok   ' + name + (d ? '  ' + JSON.stringify(d) : '')); }
  catch (e) { report.checks.push({ name, ok: false, error: e.message.split('\n')[0] }); note('FAIL ' + name + ': ' + e.message.split('\n')[0]); await shot('fail-' + report.checks.length); }
}
const assert = (c, m) => { if (!c) throw new Error(m); };
const racing = () => until(() => { const r = window.rcsk?.runner; return r && window.rcsk.state.page === 'driving' && Atomics.load(r.ctrl, 4) === 0 && Atomics.load(r.ctrl, 3) >= 340; }, null, 240000);
async function driveAndMeasure() {
  await page.evaluate(() => { window.__kmh = 0; window.rcsk.runner.on('stats', (d) => { window.__kmh = Math.max(window.__kmh || 0, d.kmh || 0); }); });
  await page.keyboard.down('ArrowUp'); await page.waitForTimeout(3000); await page.keyboard.up('ArrowUp');
  return page.evaluate(() => { const s = window.rcsk.runner.audioState?.(); return { kmh: window.__kmh, audio: s && s.context, rms: s ? +s.rms.toFixed(4) : 0 }; });
}
async function leave() {
  await page.keyboard.press('Escape');
  await until(() => Atomics.load(window.rcsk.runner.ctrl, 15) === 1, null, 20000);
  await page.waitForTimeout(500);
  await page.keyboard.press('KeyJ');
  await until(() => window.rcsk.state.page !== 'driving', null, 30000);
}

let ok = false;
try {
  await check('the main menu in this engine (isolated, WebGL2)', async () => {
    await page.goto(BASE + '?lang=nl&skipIntro');
    await page.waitForSelector('#screen:not([hidden]) [data-form=TFRMMAIN]', { timeout: 180000 });
    const env = await page.evaluate(() => ({ isolated: crossOriginIsolated, webgl2: !!document.createElement('canvas').getContext('webgl2') }));
    assert(env.isolated && env.webgl2, JSON.stringify(env));
    return env;
  });
  await check('the intro: a pad\'s Square (standard button 2) skips it at once', async () => {
    // a standard pad stood in for navigator.getGamepads (Playwright has no pad); the page polls it as a real one
    await page.goto(BASE + '?lang=nl');
    await page.evaluate(() => { const pad = { id: 'smoke pad', index: 0, connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons: Array.from({ length: 17 }, () => ({ value: 0, pressed: false })) }; window.__pad = pad; navigator.getGamepads = () => [pad]; });
    await until(() => !document.getElementById('intro').hidden && !document.getElementById('movie').paused && document.getElementById('movie').currentTime > 0.5, null, 60000);
    const t = await page.evaluate(() => document.getElementById('movie').currentTime);
    await page.evaluate(() => { window.__pad.buttons[2] = { value: 1, pressed: true }; });
    await page.waitForSelector('#screen:not([hidden]) [data-form=TFRMMAIN]', { timeout: 3000 });
    await page.evaluate(() => { window.__pad.buttons[2] = { value: 0, pressed: false }; });
    return { skippedAt: +t.toFixed(1) };
  });
  for (const c of COUNTRIES) {
    await check(`QuickRace ${NAMES[c]}: loads, drives, sounds, leaves`, async () => {
      await page.goto(BASE + `?lang=nl&skipIntro&drive=${c}`);
      await racing();
      const m = await driveAndMeasure();
      m.lit = await picture(`nl-${c}-${NAMES[c].toLowerCase()}`);
      m.drawsOnPage = await page.evaluate(() => window.rcsk.runner.drawsOnPage);
      m.picture = await page.evaluate(() => { const c = document.getElementById('game'); return c.width + 'x' + c.height; });
      assert(m.kmh > 10, 'speed ' + m.kmh);
      if (PAGE_DRAWING) assert(m.drawsOnPage === true, 'the page draws');
      assert(m.audio === 'running' && m.rms > 0.001, 'sound ' + JSON.stringify(m));
      if (c === COUNTRIES[0]) {
        // the cogwheel during a race, opened and closed; then fullscreen and a resize
        await page.locator('#race-settings').click();
        await page.waitForSelector('.settings-form', { timeout: 10000 });
        await shot(`nl-${c}-cogwheel`);
        await page.evaluate(() => { window.__block = 0; });
        const okAt = Date.now();
        await page.locator('.more-settings-accept').click();
        await until(() => window.rcsk.state.page === 'driving' && !window.rcsk.runner.menuHeld, null, 10000);
        m.backMs = Date.now() - okAt;
        await page.waitForTimeout(1000);
        m.blockMs = Math.round(await page.evaluate(() => window.__block));
        assert(m.backMs < 2000 && m.blockMs < 1000, `after the cogwheel's OK: back in ${m.backMs} ms, the page blocked for ${m.blockMs} ms`);
        m.fullscreen = await page.evaluate(() => document.documentElement.requestFullscreen().then(() => !!document.fullscreenElement, (e) => 'refused: ' + e.message));
        await page.waitForTimeout(800);
        await page.evaluate(() => document.fullscreenElement && document.exitFullscreen());
        await page.setViewportSize({ width: 800, height: 600 });
        await page.waitForTimeout(1200);
        m.resized = await page.evaluate(() => { const r = window.rcsk.runner; return r.size ? `${r.size.width}x${r.size.height}` : null; });
        m.resizedLit = await picture(`nl-${c}-resized`);
        await page.setViewportSize({ width: 1024, height: 768 });
        await page.waitForTimeout(800);
        const after = await driveAndMeasure();
        assert(after.kmh > 10, 'drives after the cogwheel and resize: ' + after.kmh);
      }
      await leave();
      return m;
    });
  }
  await check('German: the chooser, Deutsch, one race with German files (data-de/), HUD and voices', async () => {
    await page.goto(BASE);
    await until(() => !document.getElementById('chooser').hidden, null, 60000);
    await page.locator('#chooser-options input[value=de]').check();
    await shot('de-chooser');
    const before = dataDe;
    await page.locator('#chooser-play').click();
    await until(() => !document.getElementById('intro').hidden || !!document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'), null, 120000);
    if (!(await page.locator('#intro').isHidden())) { await page.waitForTimeout(1000); await page.keyboard.press('Space'); }
    await page.waitForSelector('#screen:not([hidden]) [data-form=TFRMMAIN]', { timeout: 120000 });
    await shot('de-main');
    await page.goto(BASE + '?lang=de&skipIntro&drive=0');
    await racing();
    const m = await driveAndMeasure();
    await page.waitForTimeout(500);
    m.lit = await picture('de-race');
    const lang = await page.evaluate(() => ({ html: document.documentElement.lang, edition: localStorage.getItem('rcsk.language.v1') }));
    assert(m.kmh > 10 && m.rms > 0.001, JSON.stringify(m));
    assert(dataDe > before, 'no request to data-de/');
    await leave();
    return { ...m, ...lang, dataDeRequests: dataDe - before };
  });
  const unexpected = report.errors.filter((e) => !/favicon/.test(e));
  await check('no errors on the page', async () => assert(unexpected.length === 0, unexpected.slice(0, 3).join(' | ')));
  ok = report.checks.every((c) => c.ok);
} finally {
  await context.close().catch(() => {});
  await server?.close?.();
  fs.rmSync(profileDir, { recursive: true, force: true });
  report.ok = ok;
  fs.writeFileSync(join(OUT, 'result.json'), JSON.stringify(report, null, 1) + '\n');
  console.log(`${ENGINE}: ${report.checks.filter((c) => c.ok).length} of ${report.checks.length} checks passed; ${join(OUT, 'result.json')}`);
}
process.exit(ok ? 0 : 1);
