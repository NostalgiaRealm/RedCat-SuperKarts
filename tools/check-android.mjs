#!/usr/bin/env node
// Android Chrome on an emulator or a phone through adb (AGENTS.md "Testing scope", the shared rules functional-parity.md
// and mobile-display-loading-and-skipping.md). The packaged site is served here (tools/serve-site.mjs, with a delay
// before every answer) and reached by the phone through `adb reverse`.
//   1. slow phone: the CPU throttled 4x (the page; the workers as far as Chrome lets a target be throttled, recorded)
//      and the network at 9 Mbit/s down, 60 ms (plus the server's own delay, which also slows the workers' requests),
//      together. A cold start (site data cleared): the chooser, Nederlands, the intro skipped with a tap, the main menu,
//      a QuickRace in Nederland to a playable race; the passes the game makes in 10 s of the race (40 a second at full
//      speed) and the heap's room. Requests and bytes per phase.
//   2. touch, unthrottled: upright, touch controls on and none overlapping, the touch wheel drives (speed rises);
//      rotated to landscape during play (view and drawing size follow, the wheel drives again); the cogwheel tapped
//      open, the settings closed by a tap on OK; F9 hides the cogwheel, three fingers bring it back and open the
//      settings; back upright during play; each tap's target checked under the finger (input alignment).
// Needs: a booted device or emulator (`adb devices`), Chrome on it. Screenshots come from the device.
//   node tools/check-android.mjs [--port 4197] [--out evidence/android] [--no-slow]
import { execFileSync } from 'node:child_process';
import { mkdirSync, writeFileSync } from 'node:fs';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';
import os from 'node:os';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const { chromium } = await import(pathToFileURL(process.env.PLAYWRIGHT_MODULE || join(ROOT, '..', 'RedCat Superkarts', 'node_modules', 'playwright', 'index.mjs')).href);
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const PORT = Number(opt('port', 4197));
const OUT = resolve(opt('out', join(ROOT, 'evidence', 'android')));
mkdirSync(OUT, { recursive: true });
const ADB = process.env.ADB || join(os.homedir(), 'Android/Sdk/platform-tools/adb');
const adb = (...a) => execFileSync(ADB, a, { encoding: 'utf8' }).trim();
const screencap = (name) => writeFileSync(join(OUT, name + '.png'), execFileSync(ADB, ['exec-out', 'screencap', '-p'], { maxBuffer: 64 << 20 }));
const rotate = (r) => { adb('shell', 'settings', 'put', 'system', 'accelerometer_rotation', '0'); adb('shell', 'settings', 'put', 'system', 'user_rotation', String(r)); };
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const NET = { offline: false, latency: 60, downloadThroughput: 9e6 / 8, uploadThroughput: 3e6 / 8 };
const CPU = 4, SERVER_DELAY = 20;

const { serveSite } = await import('./serve-site.mjs');
const server = await serveSite({ root: resolve(opt('site', join(ROOT, 'dist', 'site'))), port: PORT, prefix: '/redcatsuperkarts/', latency: SERVER_DELAY });
const base = `http://127.0.0.1:${PORT}/redcatsuperkarts/`;
adb('reverse', `tcp:${PORT}`, `tcp:${PORT}`);
// Chrome's first-run screen is skipped with the command-line flag file (debug app), not accepted (as RedCat Kleuter's
// and Maisy's checks); Chrome restarted so it reads the flags and opens its DevTools socket
adb('shell', 'am', 'set-debug-app', '--persistent', 'com.android.chrome');
adb('shell', 'echo "_ --disable-fre --no-default-browser-check --no-first-run --autoplay-policy=no-user-gesture-required" > /data/local/tmp/chrome-command-line');
adb('shell', 'am', 'force-stop', 'com.android.chrome');
adb('shell', 'am', 'start', '-W', '-a', 'android.intent.action.VIEW', '-d', 'about:blank', 'com.android.chrome');
await sleep(6000);
adb('forward', 'tcp:9222', 'localabstract:chrome_devtools_remote');

const report = { android: adb('shell', 'getprop', 'ro.build.version.release'), model: adb('shell', 'getprop', 'ro.product.model'),
  abi: adb('shell', 'getprop', 'ro.product.cpu.abi'), cores: adb('shell', 'nproc'), checks: [], errors: [] };
let failed = 0;
const check = (name, ok, detail = {}) => { report.checks.push({ name, ok: Boolean(ok), ...detail }); console.log(`${ok ? 'ok  ' : 'FAIL'} ${name} ${JSON.stringify(detail).slice(0, 500)}`); if (!ok) failed++; };

let browser, page, cdp;
async function open(url) {
  adb('shell', 'am', 'start', '-W', '-a', 'android.intent.action.VIEW', '-d', `'${url}'`, 'com.android.chrome');
  // Chrome's DevTools socket can take a while after a restart: tried for up to 60 s
  for (let i = 0; !browser; i++) {
    try { browser = await chromium.connectOverCDP('http://127.0.0.1:9222', { timeout: 15000 }); }
    catch (e) { if (i >= 12) throw e; await sleep(5000); adb('forward', 'tcp:9222', 'localabstract:chrome_devtools_remote'); }
  }
  report.chrome = browser.version();
  page = null;
  for (let i = 0; i < 150 && !page; i++) { page = browser.contexts()[0].pages().find((p) => p.url() === url || p.url().startsWith(url.split('#')[0])); if (!page) await sleep(200); }
  if (!page) throw new Error('Chrome did not open the test tab');
  page.on('pageerror', (e) => report.errors.push(e.message));
  cdp = await page.context().newCDPSession(page);
}
const until = (fn, arg, timeout = 300000) => page.waitForFunction(fn, arg, { timeout, polling: 200 });
const touch = (type, touchPoints = []) => cdp.send('Input.dispatchTouchEvent', { type, touchPoints });
const tap = async (x, y, id = 9) => { await touch('touchStart', [{ x, y, id }]); await sleep(60); await touch('touchEnd'); };
/** Taps the middle of an element (scrolled into view first, as a player would), after checking that the element is
 * what lies under that point. */
async function tapEl(selector) {
  const p = await page.evaluate((s) => { const e = document.querySelector(s); if (!e) return null; e.scrollIntoView({ block: 'center', inline: 'center' }); const b = e.getBoundingClientRect(); const x = b.left + b.width / 2, y = b.top + b.height / 2; const hit = document.elementFromPoint(x, y); return { x, y, aligned: !!hit && (hit === e || e.contains(hit)) }; }, selector);
  if (!p) throw new Error('no ' + selector);
  await tap(p.x, p.y);
  return p.aligned;
}
const state = () => page.evaluate(() => {
  const r = window.rcsk.runner;
  const rect = (id) => { const e = document.getElementById(id); if (!e || e.hidden) return null; const b = e.getBoundingClientRect(); return b.width ? [Math.round(b.left), Math.round(b.top), Math.round(b.width), Math.round(b.height)] : null; };
  return { view: [innerWidth, innerHeight, devicePixelRatio], size: r.size && [r.size.width, r.size.height], ticks: Atomics.load(r.ctrl, 3), kmh: window.__kmh || 0,
    settingsOpen: window.rcsk.state.page === 'settings' && !!document.querySelector('#screen:not([hidden]) .settings-form'),
    controls: Object.fromEntries(['touch-wheel', 'touch-brake', 'touch-bonus', 'touch-stop', 'race-settings'].map((id) => [id, rect(id)]).filter(([, b]) => b)) };
});
const overlap = (a, b) => a && b && a[0] < b[0] + b[2] && b[0] < a[0] + a[2] && a[1] < b[1] + b[3] && b[1] < a[1] + a[3];
const clashes = (st) => { const l = Object.entries(st.controls), o = []; for (let i = 0; i < l.length; i++) for (let j = i + 1; j < l.length; j++) if (overlap(l[i][1], l[j][1])) o.push(`${l[i][0]}/${l[j][0]}`); return o; };
const watchSpeed = () => page.evaluate(() => { window.__kmh = 0; window.rcsk.runner.on('stats', (d) => { window.__kmh = Math.max(window.__kmh, Math.abs(d.kmh || 0)); }); });
async function drive(ms) {
  const w = (await state()).controls['touch-wheel'];
  const gas = { x: w[0] + w[2] * 0.5, y: w[1] + w[3] * 0.1, id: 1 };
  await page.evaluate(() => { window.__kmh = 0; });
  await touch('touchStart', [gas]);
  const t0 = Date.now();
  while (Date.now() - t0 < ms) { await sleep(400); await touch('touchMove', [{ ...gas, x: gas.x + ((Date.now() / 400) % 2 > 1 ? 2 : -2) }]); }
  await touch('touchEnd');
  let kmh = (await state()).kmh;
  if (kmh <= 10) {
    // up against the scenery (the kart drove on through the turn while the screen turned): Achteruit, the wheel's
    // lower half, backs it out, which also shows the wheel reaches the game
    const back = { x: w[0] + w[2] * 0.5, y: w[1] + w[3] * 0.92, id: 2 };
    await touch('touchStart', [back]); await sleep(3000); await touch('touchEnd');
    kmh = (await state()).kmh;
  }
  return kmh;
}
const racing = () => until(() => { const r = window.rcsk?.runner; return r && window.rcsk.state.page === 'driving' && Atomics.load(r.ctrl, 4) === 0 && Atomics.load(r.ctrl, 3) >= 340; });

try {
  rotate(0);
  // ---- 1. the slow phone: cold start to a playable race
  if (!process.argv.includes('--no-slow')) {
    adb('shell', 'am', 'force-stop', 'com.android.chrome');
    await open(`${base}#android-blank-${Date.now()}`.replace('#', '?blank#'));
    await cdp.send('Network.clearBrowserCache'); await cdp.send('Storage.clearDataForOrigin', { origin: `http://127.0.0.1:${PORT}`, storageTypes: 'all' });
    await cdp.send('Emulation.setCPUThrottlingRate', { rate: CPU });
    await cdp.send('Network.enable'); await cdp.send('Network.emulateNetworkConditions', NET);
    // the workers: Chrome attaches them as targets of their own; throttle each as it comes (recorded)
    const bcdp = await browser.newBrowserCDPSession();
    const workers = [];
    bcdp.on('Target.attachedToTarget', async ({ sessionId, targetInfo }) => {
      if (!/worker/.test(targetInfo.type)) return;
      const r = { type: targetInfo.type, url: targetInfo.url.replace(base, '') };
      try { await bcdp.send('Target.sendMessageToTarget', { sessionId, message: JSON.stringify({ id: 1, method: 'Emulation.setCPUThrottlingRate', params: { rate: CPU } }) }); r.throttled = 'asked'; } catch (e) { r.throttled = 'no: ' + e.message; }
      workers.push(r);
    });
    await bcdp.send('Target.setDiscoverTargets', { discover: true }).catch(() => {});
    await bcdp.send('Target.setAutoAttach', { autoAttach: true, waitForDebuggerOnStart: false, flatten: false }).catch((e) => workers.push({ autoAttach: e.message }));
    server.log.length = 0;
    const t0 = Date.now();
    const mark = {};
    await page.goto(base);
    await until(() => !document.getElementById('chooser').hidden);
    mark.chooser = Date.now() - t0; screencap('slow-1-chooser');
    await tapEl('#chooser-options input[value=nl]'); await tapEl('#chooser-play');
    await until(() => !document.getElementById('intro').hidden && !document.getElementById('movie').paused);
    mark.intro = Date.now() - t0; screencap('slow-2-intro');
    await sleep(1500);
    const v = await page.evaluate(() => { const b = document.getElementById('movie').getBoundingClientRect(); return { x: b.left + b.width / 2, y: b.top + b.height / 2 }; });
    await tap(v.x, v.y);
    await until(() => !!document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'));
    mark.menu = Date.now() - t0; screencap('slow-3-menu');
    const menuReq = server.log.length;
    await tapEl('[data-native=btnQuickRace]'); await page.waitForSelector('[data-form=TFRMSELECTCHAR]');
    await tapEl('[data-native=btnOk]'); await page.waitForSelector('[data-form=TFRMSELECTCOUNTRY]');
    await tapEl('[data-native=btnOk]'); await page.waitForSelector('[data-form=TFRMCONTROLSETTINGS]');
    const t1 = Date.now();
    await tapEl('[data-native=btnOk]');
    await racing();
    mark.raceFromOk = Date.now() - t1; mark.race = Date.now() - t0;
    await watchSpeed();
    const a = await state(); await sleep(10000); const b = await state();
    const stats = await page.evaluate(() => new Promise((r) => { const off = window.rcsk.runner.on('stats', (d) => { r(d); }); setTimeout(() => r(null), 3000); }));
    screencap('slow-4-race');
    const bytes = server.log.reduce((s, e) => s + e.bytes, 0);
    report.slow = { cpu: CPU, net: NET, serverDelayMs: SERVER_DELAY, marks: mark, requests: { menu: menuReq, race: server.log.length }, mb: +(bytes / 1e6).toFixed(1),
      passesPer10s: b.ticks - a.ticks, heap: stats?.heap ?? null, workers };
    check('slow phone: cold start to a playable race', b.ticks > a.ticks, report.slow);
    check('slow phone: the game keeps at least 30 of its 40 passes a second, the heap keeps 64 MB of room', (b.ticks - a.ticks) >= 300 && (!stats?.heap || stats.heap.room > 64 << 20), { passesPer10s: b.ticks - a.ticks, roomMB: stats?.heap ? Math.round(stats.heap.room / 1048576) : null });
    await cdp.send('Emulation.setCPUThrottlingRate', { rate: 1 });
    await cdp.send('Network.emulateNetworkConditions', { offline: false, latency: 0, downloadThroughput: -1, uploadThroughput: -1 });
    await bcdp.detach().catch(() => {});
  }

  // ---- 2. touch, upright and sideways, unthrottled
  const url = `${base}?lang=nl&skipIntro&drive=0#android-${Date.now()}`;
  await open(url);
  await racing();
  await watchSpeed();
  await sleep(1500);
  let s = await state();
  screencap('touch-1-portrait');
  check('portrait: touch controls on, none overlapping', s.controls['touch-wheel'] && s.controls['race-settings'] && clashes(s).length === 0, { view: s.view, size: s.size, clashes: clashes(s), controls: s.controls });
  check('portrait: the touch wheel drives', (await drive(5000)) > 10, { kmh: (await state()).kmh });
  rotate(1); await sleep(5000);
  s = await state(); screencap('touch-2-landscape');
  check('rotated to landscape during play: view and drawing size follow, none overlapping', s.view[0] > s.view[1] && s.size[0] > s.size[1] && clashes(s).length === 0, { view: s.view, size: s.size, clashes: clashes(s) });
  check('landscape: the touch wheel drives', (await drive(5000)) > 10, { kmh: (await state()).kmh });
  const gearAligned = await tapEl('#race-settings'); await sleep(1500);
  s = await state(); screencap('touch-3-settings');
  check('a tap on the cogwheel opens the settings (the cogwheel is what lies under the finger)', s.settingsOpen && gearAligned, { aligned: gearAligned });
  const okAligned = await tapEl('.more-settings-accept'); await sleep(1500);
  s = await state();
  check('a tap on OK closes them', !s.settingsOpen && okAligned, { aligned: okAligned });
  await page.keyboard.press('F9'); await sleep(800);
  s = await state();
  check('F9 hides the cogwheel', !s.controls['race-settings']);
  await touch('touchStart', [{ x: s.view[0] * 0.45, y: s.view[1] * 0.3, id: 4 }, { x: s.view[0] * 0.5, y: s.view[1] * 0.32, id: 5 }, { x: s.view[0] * 0.55, y: s.view[1] * 0.3, id: 6 }]);
  await sleep(120); await touch('touchEnd'); await sleep(1500);
  s = await state(); screencap('touch-4-three-fingers');
  const opened = s.settingsOpen;
  if (s.settingsOpen) { await tapEl('.more-settings-accept'); await sleep(1500); }
  s = await state();
  check('three fingers open the settings, and the cogwheel is back after OK', opened && !s.settingsOpen && !!s.controls['race-settings'], { open: opened, gear: !!s.controls['race-settings'] });
  rotate(0); await sleep(5000);
  s = await state(); screencap('touch-5-portrait-again');
  check('back upright during play, none overlapping, drives', s.view[1] > s.view[0] && clashes(s).length === 0 && (await drive(4000)) > 10, { view: s.view, size: s.size, clashes: clashes(s) });
  check('no page errors', report.errors.length === 0, { errors: report.errors.slice(0, 3) });
} catch (e) {
  check('ran to the end', false, { error: e.message.split('\n')[0] });
  try { screencap('error'); } catch {}
} finally {
  report.failed = failed;
  writeFileSync(join(OUT, 'result.json'), JSON.stringify(report, null, 1) + '\n');
  await browser?.close().catch(() => {});
  try { adb('reverse', '--remove', `tcp:${PORT}`); } catch {}
  await server.close();
  console.log(failed ? `${failed} failed` : 'all passed');
}
process.exit(failed ? 1 : 0);
