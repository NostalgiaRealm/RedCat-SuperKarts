#!/usr/bin/env node
// Drives the Windows desktop app under Wine over CDP (started with --remote-debugging-port) for tools/wine/check-wine.sh,
// only after the hands-off screenshots of the first screen.
//   play:   the chooser (Nederlands, Spelen) -> the intro skipped with a key -> QuickRace, character, country, controls ->
//           3 s of the real Up arrow (speed must rise, sound must play) -> Esc, J -> the main menu; the window closed
//   verify: started again: the chooser comes with Nederlands chosen, the main menu, and the last race is in the save
//   node tools/wine/check-wine-play.mjs PORT play|verify OUT_PNG
import { join, dirname } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..', '..');
const { chromium } = await import(pathToFileURL(process.env.PLAYWRIGHT_MODULE || join(ROOT, '..', 'RedCat Superkarts', 'node_modules', 'playwright', 'index.mjs')).href);
const [port, mode, png] = process.argv.slice(2);
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
let browser;
for (let i = 0; i < 120 && !browser; i++) {
  try { browser = await chromium.connectOverCDP(`http://127.0.0.1:${port}`); } catch { await sleep(1000); }
}
if (!browser) { console.log('wine-play: no CDP connection'); process.exit(1); }
// the window's page can appear after the CDP connection (a slow first start under Wine): look again for two minutes,
// connecting anew every 20 s, since an early connection does not always learn of the page
let page;
for (let i = 0; i < 120 && !page; i++) {
  page = browser.contexts().flatMap((c) => c.pages()).find((p) => p.url().startsWith('rcsk://'));
  if (page) break;
  await sleep(1000);
  if (i % 20 === 19) { await browser.close().catch(() => {}); browser = await chromium.connectOverCDP(`http://127.0.0.1:${port}`).catch(() => browser); }
}
if (!page) {
  console.log(JSON.stringify({ mode, error: 'no rcsk:// page', pages: browser.contexts().flatMap((c) => c.pages()).map((p) => p.url()), pass: false }));
  process.exit(1);
}
const form = (name, timeout = 120000) => page.waitForSelector(`#screen:not([hidden]) [data-form=${name}]`, { timeout });
const btn = (name) => page.locator(`#screen:not([hidden]) [data-native=${name}]`);
const press = async (name, next) => { for (let i = 0; i < 6; i++) { await btn(name).click().catch(() => {}); if (await form(next, 8000).then(() => true, () => false)) return; } await form(next); };
const out = { mode };
try {
  await page.waitForFunction(() => !document.getElementById('chooser').hidden, null, { timeout: 120000 });
  out.chosen = await page.evaluate(() => document.querySelector('#chooser-options input:checked')?.value || null);
  if (mode === 'play') await page.locator('#chooser-options input[value=nl]').check();
  await page.locator('#chooser-play').click();
  await page.waitForFunction(() => !document.getElementById('intro').hidden || !!document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'), null, { timeout: 120000 });
  if (!(await page.locator('#intro').isHidden())) { await sleep(1500); await page.keyboard.press('Space'); }
  await form('TFRMMAIN');
  if (mode === 'verify') {
    const s = await page.evaluate(() => JSON.parse(localStorage.getItem('rcsk.race-save.v1') || 'null'));
    out.lastResult = s?.lastResult || null;
    out.pass = out.chosen === 'nl' && !!out.lastResult;
    await page.screenshot({ path: png });
  } else {
    await press('btnQuickRace', 'TFRMSELECTCHAR');
    await press('btnOk', 'TFRMSELECTCOUNTRY');
    await press('btnOk', 'TFRMCONTROLSETTINGS');
    await btn('btnOk').click();
    await page.waitForFunction(() => { const r = window.rcsk?.runner; return r && window.rcsk.state.page === 'driving' && Atomics.load(r.ctrl, 4) === 0 && Atomics.load(r.ctrl, 3) >= 340; }, null, { timeout: 300000 });
    await page.evaluate(() => { window.__kmh = 0; window.rcsk.runner.on('stats', (d) => { window.__kmh = Math.max(window.__kmh, d.kmh || 0); }); });
    await page.keyboard.down('ArrowUp'); await sleep(3000); await page.keyboard.up('ArrowUp');
    out.kmh = await page.evaluate(() => window.__kmh);
    out.audio = await page.evaluate(() => { const s = window.rcsk.runner.audioState?.(); return s ? { context: s.context, rms: +s.rms.toFixed(4), music: s.music?.name || null } : null; });
    out.gl = await page.evaluate(() => { const g = document.createElement('canvas').getContext('webgl2'); const d = g && g.getExtension('WEBGL_debug_renderer_info'); return d ? g.getParameter(d.UNMASKED_RENDERER_WEBGL) : (g ? 'webgl2' : null); }).catch(() => null);
    await page.screenshot({ path: png });
    await page.keyboard.press('Escape');
    await page.waitForFunction(() => Atomics.load(window.rcsk.runner.ctrl, 15) === 1, null, { timeout: 20000 });
    await sleep(600);
    await page.keyboard.press('KeyJ');
    await form('TFRMMAIN', 60000);
    await sleep(1500);
    out.pass = out.kmh > 10 && out.audio?.context === 'running' && out.audio.rms > 0.001;
  }
} catch (e) {
  out.error = e.message.split('\n')[0];
  out.pass = false;
  await page?.screenshot({ path: png }).catch(() => {});
}
console.log(`wine-play ${mode}:`, JSON.stringify(out));
// a player's exit: the window closed (the app quits with its last window)
await page?.evaluate(() => window.close()).catch(() => {});
await sleep(3000);
await browser.close().catch(() => {});
process.exit(out.pass ? 0 : 1);
