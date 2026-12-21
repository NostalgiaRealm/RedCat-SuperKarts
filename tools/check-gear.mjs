#!/usr/bin/env node
// The cogwheel during a race (AGENTS.md "In-game settings for 3D play"; source/main.js openRaceSettings, race-runner.js
// 'gear', 'settings' and 'fallback', render-worker.js fit), on the menu page with the real race runner in headless
// Chromium, ?lang=nl&drive=0 (a QuickRace in Nederland):
//   1. the cogwheel shows once the race runs; F9 hides it and shows it again, once per press (a held F9's repeats change
//      nothing) and never reaches the game; hidden, it is not in the page's hit test;
//   2. a click on it opens Meer instellingen over the held race (no passes); the slider has the 20 stops 0.25x..5x and
//      MSAA is one list Uit/2x/4x/8x; OK gives the race back with the new drawing size, and Esc (Terug) gives it back
//      unchanged;
//   3. the scale stops 0.25x, 1x, 2x and 5x and each MSAA level reach the renderer (runner.renderSize), shown on the page;
//   4. a size past the GPU budget (5x with 8x MSAA on this page) is refused: the previous setting comes back, stored,
//      with the notice, and the race goes on;
//   5. without a keyboard: three fingers on the picture open it (and bring back a hidden cogwheel); the pad's Y in the
//      game's pause opens it;
//   6. a resize during the race gives a new drawing size; after a reload the stored settings hold.
// Screenshots in evidence/frames/gear/, results in evidence/checks/gear-browser.json. Needs the dev server
// (tools/serve.mjs) and Playwright.
//   node tools/check-gear.mjs
import assert from 'node:assert/strict';
import { mkdirSync, writeFileSync } from 'node:fs';
import { join, dirname } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';
import { watchPage } from './checks/page-errors.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const { chromium } = await import(pathToFileURL(process.env.PLAYWRIGHT_MODULE || join(ROOT, '..', 'RedCat Superkarts', 'node_modules', 'playwright', 'index.mjs')).href);
const BASE = process.env.RCSK_MENU_URL || 'http://127.0.0.1:4190/';
const OUT = join(ROOT, 'evidence', 'frames', 'gear');
mkdirSync(OUT, { recursive: true });
mkdirSync(join(ROOT, 'evidence', 'checks'), { recursive: true });
const browser = await chromium.launch({ executablePath: process.env.CHROME_PATH || undefined, headless: true,
  args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--autoplay-policy=no-user-gesture-required'] });
const context = await browser.newContext({ viewport: { width: 1024, height: 768 }, hasTouch: true });
const page = await context.newPage();
const report = { checks: [], errors: [], log: [], sizes: [] };
const t0 = Date.now();
const note = (s) => { const line = ((Date.now() - t0) / 1000).toFixed(1).padStart(6) + 's ' + s; report.log.push(line); console.log(line); };
watchPage(page, (line) => report.errors.push(line));
// a scripted standard pad (as tools/check-flight.mjs)
await page.addInitScript(() => {
  const pad = { id: 'test pad (STANDARD GAMEPAD)', index: 0, connected: true, mapping: 'standard', timestamp: 0,
    axes: [0, 0, 0, 0], buttons: Array.from({ length: 17 }, () => ({ pressed: false, touched: false, value: 0 })) };
  window.__press = (n, v) => { pad.buttons[n].value = v; pad.buttons[n].pressed = v > 0.5; };
  navigator.getGamepads = () => [pad];
});
const wait = (ms) => new Promise((r) => setTimeout(r, ms));
const shot = (name) => page.screenshot({ path: join(OUT, name + '.png') });
const until = (fn, arg, timeout = 60000) => page.waitForFunction(fn, arg, { timeout, polling: 50 });
async function check(name, fn) {
  try { await fn(); report.checks.push({ name, ok: true }); note('ok   ' + name); }
  catch (e) { report.checks.push({ name, ok: false, error: e.message.split('\n')[0] }); note('FAIL ' + name + ': ' + e.message.split('\n')[0]); await shot('fail-' + report.checks.length).catch(() => {}); }
}
const state = () => page.evaluate(() => {
  const r = window.rcsk.runner, c = r.ctrl;
  return { ticks: Atomics.load(c, 3), waiting: Atomics.load(c, 15) === 1, pauseKind: Atomics.load(c, 39), menu: r.menuHeld,
    gear: !document.getElementById('race-settings').hidden, page: window.rcsk.state.page, settings: JSON.parse(localStorage.getItem('rcsk.settings.v1') || '{}'),
    size: r.size, renderSize: r.renderSize, fallback: r.fallback || null, held: r.inputState().held };
});
const gearShown = () => until(() => !document.getElementById('race-settings').hidden, null, 20000);
const openByClick = async () => { await gearShown(); await page.locator('#race-settings').click(); await page.waitForSelector('.settings-form'); };
/** Meer instellingen open: scale (percent) and MSAA ('0', '2', '4', '8'), OK, and the drawing size that comes of it. */
async function apply(scale, msaa) {
  await openByClick();
  if (scale !== undefined) { await page.locator('#scale').fill(String(scale)); await page.locator('#scale').dispatchEvent('input'); }
  if (msaa !== undefined) await page.selectOption('#msaa', msaa);
  const shown = await page.locator('#effective-resolution').innerText();
  await page.locator('.more-settings-accept').click();
  await until(() => window.rcsk.state.page === 'driving' && !window.rcsk.runner.menuHeld, null, 10000);
  // the renderer's answer to the last resize
  // (the samples alone may change: the size is then the same before the answer comes)
  await until(() => { const r = window.rcsk.runner; return r.renderSize && r.size && ((r.answered === r.resizeId && r.renderSize.width === r.size.width && r.renderSize.height === r.size.height) || r.fallback); }, null, 20000);
  const s = await state();
  report.sizes.push({ scale, msaa, shown, size: s.size, renderSize: s.renderSize });
  return { s, shown };
}

try {
  await page.goto(BASE + '?lang=nl&skipIntro');
  await page.waitForSelector('[data-form=TFRMMAIN]', { timeout: 60000 });
  await page.evaluate(() => {
    for (const k of Object.keys(localStorage)) if (k.startsWith('rcsk.')) localStorage.removeItem(k);
    localStorage.setItem('rcsk.settings.v1', JSON.stringify({ touch: 'off', renderScale: 105 }));
  });
  await page.goto(BASE + '?lang=nl&drive=0&skipIntro');
  await until(() => window.rcsk?.runner?.active, null, 120000);
  await until(() => window.rcsk.state.page === 'driving', null, 240000);

  await check('the cogwheel shows during the race; a stored 105 % went to the 1x stop', async () => {
    await gearShown();
    const box = await page.locator('#race-settings').boundingBox();
    assert.ok(box && box.width >= 30 && box.y < 60, JSON.stringify(box));
    assert.equal((await page.evaluate(() => window.rcsk.state.settings.renderScale)), 100);
    await shot('gear-shown');
  });

  await check('F9 hides and shows it once per press; repeats change nothing; the game never gets F9', async () => {
    await page.keyboard.down('F9');
    await until(() => document.getElementById('race-settings').hidden, null, 5000);
    await page.keyboard.down('F9'); await page.keyboard.down('F9');   // repeats
    await wait(200);
    let s = await state();
    assert.equal(s.gear, false); assert.equal(s.settings.gear, false);
    assert.ok(!s.held.includes(0x78), 'held ' + JSON.stringify(s.held));
    await page.keyboard.up('F9');
    // hidden: nothing at its place but the canvas
    const hit = await page.evaluate(() => { const b = document.getElementById('race-settings'); return document.elementFromPoint(innerWidth / 2, 20)?.id; });
    assert.notEqual(hit, 'race-settings');
    await shot('gear-hidden');
    await page.keyboard.press('F9');
    await gearShown();
    s = await state();
    assert.equal(s.settings.gear, true);
  });

  await check('a click opens Meer instellingen over the held race; Esc gives it back unchanged', async () => {
    await openByClick();
    const a = await state(); await wait(600); const b = await state();
    assert.ok(a.menu && b.ticks === a.ticks, `menu ${a.menu}, ticks ${a.ticks} -> ${b.ticks}`);
    assert.deepEqual(await page.$$eval('#scale-stops option', (o) => o.map((x) => Number(x.value))), Array.from({ length: 20 }, (_, k) => (k + 1) * 25));
    assert.deepEqual(await page.$$eval('#msaa option', (o) => o.map((x) => x.textContent)), ['Uit', '2×', '4×', '8×']);
    assert.match(await page.locator('#render-now').innerText(), /Nu getekend: \d+ × \d+ pixels, MSAA Uit\./);
    await page.locator('#scale').fill('300'); await page.locator('#scale').dispatchEvent('input');
    assert.equal(await page.locator('#scale-value').innerText(), '3,00×');
    await shot('settings-over-race');
    // (the menu leaves Esc to a focused slider or list, as the JS port's input.js does)
    await page.evaluate(() => document.activeElement?.blur());
    await page.keyboard.press('Escape');
    await until(() => window.rcsk.state.page === 'driving' && !window.rcsk.runner.menuHeld, null, 10000);
    const c = await state(); await wait(600); const d = await state();
    assert.ok(d.ticks > c.ticks, 'race runs again');
    assert.equal(d.settings.renderScale ?? 100, 100);
  });

  await check('scale stops 0.25x, 1x, 2x and 5x reach the renderer', async () => {
    let base = null;
    for (const scale of [100, 25, 200, 500]) {
      const { s, shown } = await apply(scale, '0');
      assert.ok(!s.fallback, 'fallback ' + JSON.stringify(s.fallback));
      if (scale === 100) base = s.renderSize;
      assert.equal(s.settings.renderScale, scale);
      assert.equal(s.renderSize.width, Math.round(base.width * scale / 100), `${scale}: ${JSON.stringify(s.renderSize)} vs base ${JSON.stringify(base)}`);
      assert.match(shown, new RegExp(`3D ${s.renderSize.width} × ${s.renderSize.height}`));
      note(`  ${scale / 100}x: ${s.renderSize.width} x ${s.renderSize.height}`);
      if (scale === 500) await shot('scale-5x');
      if (scale === 25) await shot('scale-0.25x');
    }
  });

  await check('each MSAA level reaches the renderer (as far as the GPU offers it)', async () => {
    const supported = await page.evaluate(() => window.rcsk.runner.supportedSamples);
    note('  supported samples ' + JSON.stringify(supported));
    for (const msaa of ['0', '2', '4', '8']) {
      const { s } = await apply(100, msaa);
      const want = Number(msaa);
      const expect = want ? (supported.filter((v) => v <= want).at(-1) ?? supported[0] ?? 0) : 0;
      assert.equal(s.renderSize.samples, expect, `MSAA ${msaa}: ${JSON.stringify(s.renderSize)} fallback ${JSON.stringify(s.fallback)}`);
      assert.equal(s.settings.msaaEnabled, want > 0); if (want) assert.equal(s.settings.msaaSamples, want);
      if (msaa === '8') await shot('msaa-8');
    }
  });

  await check('5x with 8x MSAA is past the budget: the previous setting comes back and the race goes on', async () => {
    await apply(100, '8');
    const { s } = await apply(500, '8');
    assert.ok(s.fallback, 'no fallback');
    await until(() => !document.getElementById('message').hidden && /lukte niet/.test(document.getElementById('message').textContent), null, 5000);
    const after = await state();
    assert.equal(after.settings.renderScale, 100); assert.equal(after.settings.msaaSamples, 8);
    await until(() => { const r = window.rcsk.runner; return r.renderSize.width === r.size.width; }, null, 10000);
    await shot('fallback');
    const a = await state(); await wait(600); const b = await state();
    assert.ok(b.ticks > a.ticks, 'race runs');
    await apply(100, '0');
  });

  await check('three fingers on the picture open the settings and bring back a hidden cogwheel', async () => {
    await page.keyboard.press('F9');
    await until(() => document.getElementById('race-settings').hidden, null, 5000);
    await page.evaluate(() => {
      const target = document.getElementById('game');
      const touches = [0, 1, 2].map((k) => new Touch({ identifier: k + 1, target, clientX: 300 + 80 * k, clientY: 300 }));
      target.dispatchEvent(new TouchEvent('touchstart', { touches, targetTouches: touches, changedTouches: touches, bubbles: true, cancelable: true }));
      target.dispatchEvent(new TouchEvent('touchend', { touches: [], targetTouches: [], changedTouches: touches, bubbles: true, cancelable: true }));
    });
    await page.waitForSelector('.settings-form', { timeout: 5000 });
    assert.equal((await state()).settings.gear, true);
    await page.locator('.more-settings-accept').click();
    await gearShown();
  });

  await check('the pad\'s Y in the game\'s pause opens them; Terug gives the paused race back', async () => {
    await page.keyboard.press('KeyP');
    await until(() => Atomics.load(window.rcsk.runner.ctrl, 15) === 1 && Atomics.load(window.rcsk.runner.ctrl, 39) === 1, null, 10000);
    await page.evaluate(() => window.__press(3, 1)); await wait(150); await page.evaluate(() => window.__press(3, 0));
    await page.waitForSelector('.settings-form', { timeout: 5000 });
    await shot('pad-y');
    await page.locator('.settings-form').page().getByRole('button', { name: 'Terug' }).click();
    await until(() => window.rcsk.state.page === 'driving' && !window.rcsk.runner.menuHeld, null, 10000);
    await page.keyboard.press('KeyP');
    await until(() => Atomics.load(window.rcsk.runner.ctrl, 15) === 0, null, 10000);
  });

  await check('a resize during the race gives a new drawing size', async () => {
    const a = await state();
    await page.setViewportSize({ width: 800, height: 600 });
    await until((w) => window.rcsk.runner.renderSize.width !== w && window.rcsk.runner.renderSize.width === window.rcsk.runner.size.width, a.renderSize.width, 10000);
    const b = await state();
    assert.ok(b.renderSize.width < a.renderSize.width, `${a.renderSize.width} -> ${b.renderSize.width}`);
    await shot('resized');
  });

  await check('after a reload the stored settings hold', async () => {
    await apply(75, '4');
    await page.goto(BASE + '?lang=nl&skipIntro');
    await page.waitForSelector('[data-form=TFRMMAIN]', { timeout: 60000 });
    const s = await page.evaluate(() => window.rcsk.state.settings);
    assert.equal(s.renderScale, 75); assert.equal(s.msaaEnabled, true); assert.equal(s.msaaSamples, 4); assert.equal(s.gear, true);
  });
} catch (e) {
  report.checks.push({ name: 'run', ok: false, error: e.message.split('\n')[0] });
  note('FAIL run: ' + e.message.split('\n')[0]);
  await shot('fail-run').catch(() => {});
}
report.ok = report.checks.every((c) => c.ok) && !report.errors.length;
note(`${report.checks.filter((c) => c.ok).length} of ${report.checks.length} checks passed, ${report.errors.length} page errors`);
for (const e of report.errors) note('  ' + e);
writeFileSync(join(ROOT, 'evidence', 'checks', 'gear-browser.json'), JSON.stringify(report, null, 1));
await browser.close();
process.exit(report.ok ? 0 : 1);
