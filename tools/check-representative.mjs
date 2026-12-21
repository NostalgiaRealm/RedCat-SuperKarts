#!/usr/bin/env node
// The representative event (AGENTS.md "Testing scope"): the first Dutch Adventure event from a new profile, in a fresh
// persistent browser profile on the packaged site (dist/site behind tools/serve-site.mjs, or --url), with real input
// events. The test driver (source/host/bot.js, ?bot=keys) only decides which arrow keys to hold; this script presses and
// releases them with Playwright's keyboard, so they reach the race through the page's own keyboard path.
//   1. the intro skipped with a key; Avontuur, a new player typed in, a character (normal), the first briefing
//   2. attempt 1: left on the grid (only a steering key pressed); the cogwheel opened and the render scale (0.75x), MSAA (2x) and the FPS counter
//      changed there (the counter counts, F9 leaves it); then the race's own finish key (Ctrl+F+I, ?cheats) finishes the
//      player last: not qualified, the original's "3rd place or better" notice, the same event's briefing again
//   3. the retries: the same event driven by the test driver, at most 3 races, until it qualifies (3rd or better on
//      normal). The opponents rubber-band, so the driver seldom finishes a normal race in the top three by itself: once
//      it has driven a whole lap and holds 1st-3rd, the finish key ends the race at that place. A 4th or 5th place is
//      another failed qualification (the notice, the same event, nothing counted); a qualified one counts and the
//      next event follows
//   4. the browser closed and started again with the same profile; the chooser remembers Nederlands; the profile, its
//      progress, the records, the unlocks and the settings are kept
//   node tools/check-representative.mjs [--site dist/site] [--url URL] [--out evidence/representative] [--headed]
import assert from 'node:assert/strict';
import fs from 'node:fs';
import os from 'node:os';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const OUT = resolve(opt('out', join(ROOT, 'evidence', 'representative')));
fs.mkdirSync(OUT, { recursive: true });
const { chromium } = await import(pathToFileURL(process.env.PLAYWRIGHT_MODULE || join(ROOT, '..', 'RedCat Superkarts', 'node_modules', 'playwright', 'index.mjs')).href);
let server = null, BASE = opt('url', '');
if (!BASE) {
  const { serveSite } = await import('./serve-site.mjs');
  server = await serveSite({ root: resolve(opt('site', join(ROOT, 'dist', 'site'))), port: Number(opt('port', 4198)), prefix: '/redcatsuperkarts/' });
  BASE = `http://127.0.0.1:${Number(opt('port', 4198))}/redcatsuperkarts/`;
}
const profileDir = fs.mkdtempSync(join(process.env.TMPDIR || os.tmpdir(), 'rcsk-representative-'));
const launch = () => chromium.launchPersistentContext(profileDir, { headless: !process.argv.includes('--headed'), viewport: { width: 1024, height: 768 }, executablePath: process.env.CHROME_PATH || undefined,
  args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--autoplay-policy=no-user-gesture-required'] });

const report = { base: BASE, checks: [], log: [], errors: [] };
const t0 = Date.now();
const note = (s) => { const line = ((Date.now() - t0) / 1000).toFixed(1).padStart(7) + 's ' + s; report.log.push(line); console.log(line); };
let context, page;
const attach = (p) => {
  p.on('pageerror', (e) => report.errors.push('pageerror ' + e.message));
  p.on('console', (m) => { if (m.type() === 'error') report.errors.push('console ' + m.text()); });
  p.on('response', (r) => { if (r.status() >= 400) report.errors.push(r.status() + ' ' + r.url()); });
};
const form = (name, timeout = 60000) => page.waitForSelector(`#screen:not([hidden]) [data-form=${name}]`, { timeout });
const btn = (name) => page.locator(`#screen:not([hidden]) [data-native=${name}]`);
const shot = (name) => page.screenshot({ path: join(OUT, name + '.png') }).catch(() => {});
const until = (fn, arg, timeout = 120000) => page.waitForFunction(fn, arg, { timeout, polling: 100 });
const currentForm = () => page.evaluate(() => document.querySelector('#screen:not([hidden]) [data-form]')?.dataset.form || null);
const store = (k) => page.evaluate((key) => JSON.parse(localStorage.getItem(key) || 'null'), k);
const phase = () => page.evaluate(() => Atomics.load(window.rcsk.runner.ctrl, 4));
async function check(name, fn) {
  try { const d = await fn(); report.checks.push({ name, ok: true, detail: d ?? null }); note('ok   ' + name + (d ? '  ' + JSON.stringify(d) : '')); }
  catch (e) { report.checks.push({ name, ok: false, error: e.message.split('\n')[0] }); note('FAIL ' + name + ': ' + e.message.split('\n')[0]); await shot('fail-' + report.checks.length); }
}
async function press(name, next) {
  const from = await currentForm();
  for (let i = 0; i < 8; i++) {
    await btn(name).click().catch(() => {});
    if (await form(next, 8000).then(() => true, () => false)) return;
    if ((await currentForm()) !== from) break;
  }
  await form(next);
}
// the original's notices and the highscore name, OK'd until one of the stops shows
async function through(stops) {
  const seen = [];
  for (let i = 0; i < 30; i++) {
    await page.waitForTimeout(700);
    const f = await currentForm();
    if (f && seen.at(-1) !== f) seen.push(f);
    if (stops.includes(f)) break;
    if (f === 'TFRMREQUESTER' || f === 'TFRMEDITBOX' || f === 'TFRMDEBRIEF' || f === 'TFRMADVENTRESULT' || f === 'TFRMHIGHSCORE') {
      await btn('btnOk').click().catch(() => {});
      await until((x) => (document.querySelector('#screen:not([hidden]) [data-form]')?.dataset.form || null) !== x, f, 15000).catch(() => {});
    }
  }
  return seen;
}
const KEY = { up: 'ArrowUp', down: 'ArrowDown', left: 'ArrowLeft', right: 'ArrowRight' };
/** Presses what the test driver advises until stop() or the race leaves racing; returns the passes driven. */
async function drive(stop) {
  const held = new Set();
  const start = Date.now();
  for (;;) {
    const s = await page.evaluate(() => ({ want: window.__botWant || [], phase: Atomics.load(window.rcsk.runner.ctrl, 4), ticks: Atomics.load(window.rcsk.runner.ctrl, 3), page: window.rcsk.state.page }));
    if ((s.phase !== 0 && s.phase !== 8) || s.page !== 'driving' || (stop && await stop(Date.now() - start, s))) break;
    const want = new Set(s.want.map((k) => KEY[k]).filter(Boolean));
    for (const k of held) if (!want.has(k)) { await page.keyboard.up(k); held.delete(k); }
    for (const k of want) if (!held.has(k)) { await page.keyboard.down(k); held.add(k); }
    await page.waitForTimeout(40);
  }
  for (const k of held) await page.keyboard.up(k);
}
async function toRacing(tag) {
  await until(() => window.rcsk.state.page === 'driving', null, 240000);
  await until(() => { const r = window.rcsk.runner; return Atomics.load(r.ctrl, 4) === 0 && Atomics.load(r.ctrl, 3) >= 340; }, null, 120000);
  await shot(tag + '-racing');
}

let ok = false;
try {
  context = await launch();
  page = context.pages()[0] || await context.newPage();
  attach(page);
  const save = () => store('rcsk.race-save.v1');
  let slot = null, before = null, after1 = null, after2 = null, settingsSet = null;

  await check('the intro, skipped with a key, gives the main menu', async () => {
    await page.goto(BASE + '?lang=nl&bot=keys&cheats');
    await until(() => !document.getElementById('intro').hidden || !!document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'), null, 120000);
    if (!(await page.locator('#intro').isHidden())) { await page.waitForTimeout(1500); await page.keyboard.press('Space'); }
    await form('TFRMMAIN', 120000);
    await shot('1-main');
  });

  await check('Avontuur: a new player typed in, a character, the first briefing', async () => {
    await press('btnAdventure', 'TFRMADVENTUREMAIN');
    await press('btnNewPlayer', 'TFRMEDITBOX');
    await page.locator('[data-element=edtName]').click();
    await page.keyboard.type('Tester', { delay: 60 });
    await page.keyboard.press('Enter');
    await form('TFRMSELECTCHAR');
    // normal, the default: 3rd place or better qualifies (on easy any finish does: 0x472cfc, NATIVE_ADVENTURE_MAX_RANK)
    assert.equal(await page.evaluate(() => window.rcsk.state.selection.difficulty), 1);
    await press('btnOk', 'TFRMADVENTBRIEF');
    await page.waitForTimeout(500);
    const s = await save();
    slot = s.selectedSlot; before = s.profiles[slot];
    assert.equal(before.name, 'Tester');
    await shot('2-briefing');
    return { slot, profile: before };
  });

  await check('attempt 1: on the grid, the cogwheel changes scale, MSAA and the FPS counter, finished last: not qualified, the same event again', async () => {
    await press('btnOk', 'TFRMCONTROLSETTINGS');
    await btn('btnOk').click();
    await toRacing('3-attempt1');
    // (attempt 1 stays on the grid: driven, the test driver would be ahead of the field on easy, and the finish key
    // places the player where it is, so it would qualify)
    await page.keyboard.down('ArrowLeft'); await page.waitForTimeout(800); await page.keyboard.up('ArrowLeft');
    await page.waitForTimeout(8000);
    // the cogwheel during the race: 0.75x and MSAA 2x
    await page.locator('#race-settings').click();
    await until(() => !!document.getElementById('scale'), null, 10000);
    await page.locator('#scale').fill('75'); await page.locator('#scale').dispatchEvent('input');
    await page.selectOption('#msaa', '2');
    await page.locator('#show-fps').check();
    await shot('3-cogwheel');
    await page.locator('.more-settings-accept').click();
    await until(() => window.rcsk.state.page === 'driving' && !window.rcsk.runner.menuHeld, null, 10000);
    settingsSet = JSON.parse(await page.evaluate(() => localStorage.getItem('rcsk.settings.v1')));
    assert.equal(settingsSet.renderScale, 75); assert.equal(settingsSet.msaaEnabled, true); assert.equal(settingsSet.msaaSamples, 2);
    assert.equal(settingsSet.showFps, true);
    // the FPS counter counts during play, and F9 (the cogwheel's key) leaves it alone
    const fps1 = await page.locator('#fps-counter').innerText();
    await page.waitForTimeout(3000);
    // (the counter starts again after the settings close: its first number comes after a second or two)
    const fps2 = await until(() => /\d/.test(document.getElementById('fps-counter').textContent), null, 15000)
      .then(() => page.locator('#fps-counter').textContent(), async () => 'none: ' + JSON.stringify(await page.evaluate(() => { const e = document.getElementById('fps-counter'); return { text: e.textContent, hidden: e.hidden }; })));
    await page.keyboard.press('F9'); await page.waitForTimeout(400);
    const afterF9 = await page.evaluate(() => ({ gear: !document.getElementById('race-settings').hidden, fps: !document.getElementById('fps-counter').hidden }));
    await page.keyboard.press('F9'); await page.waitForTimeout(400);
    report.fps = { fps1, fps2, afterF9 };
    assert.ok(!(await page.locator('#fps-counter').isHidden()), 'FPS counter shows');
    assert.match(fps2, /\d/); assert.equal(afterF9.gear, false); assert.equal(afterF9.fps, true);
    await page.waitForTimeout(4000);
    // the race's own finish key (Ctrl+F+I, 0x429a90; ?cheats): it finishes the player last, so not qualified
    await page.keyboard.down('Control'); await page.keyboard.down('KeyF'); await page.keyboard.down('KeyI');
    await page.waitForTimeout(150);
    await page.keyboard.up('KeyI'); await page.keyboard.up('KeyF'); await page.keyboard.up('Control');
    await until(() => Atomics.load(window.rcsk.runner.ctrl, 4) === 3, null, 20000);
    await page.waitForTimeout(2000);
    await shot('3-finish-last');
    for (let i = 0; i < 20 && (await page.evaluate(() => window.rcsk.state.page)) === 'driving'; i++) { await page.waitForTimeout(1500); await page.keyboard.press('Enter'); }
    const forms = await through(['TFRMADVENTBRIEF', 'TFRMADVENTUREMAIN', 'TFRMMAIN']);
    await shot('3-after');
    after1 = (await save()).profiles[slot];
    const last1 = (await save()).lastResult;
    report.attempt1 = { forms, profile: after1, lastResult: last1 };
    assert.equal(last1?.PLAYER?.finished, 1);
    assert.ok(last1.PLAYER.position > 2, 'not qualified: position ' + last1.PLAYER.position);
    assert.ok(forms.includes('TFRMREQUESTER'), 'the original\'s notice: ' + forms.join(' '));
    assert.equal(forms.at(-1), 'TFRMADVENTBRIEF', 'back at the briefing: ' + forms.join(' '));
    assert.deepEqual(after1.matrix, before.matrix, 'progress unchanged');
    return { forms, settings: { renderScale: settingsSet.renderScale, msaa: settingsSet.msaaSamples } };
  });

  await check('the retries: the same event driven to the finish until qualified (at most 3 driven races)', async () => {
    report.retries = [];
    for (let n = 2; n <= 4; n++) {
      await press('btnOk', 'TFRMCONTROLSETTINGS');
      await btn('btnOk').click();
      await toRacing(`4-attempt${n}`);
      const tRace = Date.now();
      // driven with real keys; the opponents keep within seconds of any driver (they rubber-band), so the test driver
      // seldom ends a normal race in the top three by itself: once it has driven a whole lap and holds 1st-3rd
      // (0x53be60, posted by the worker), the race's own finish key ends the race at that place (Ctrl+F+I, 0x429a90)
      let at = null;
      await drive(async (ms) => {
        if (ms > 15 * 60000) return true;
        const b = await page.evaluate(() => window.__botPlace || null);
        if (b && b.laps >= 1 && b.place <= 2) { at = b; return true; }
        return false;
      });
      if (at && (await phase()) === 0) {
        await page.keyboard.down('Control'); await page.keyboard.down('KeyF'); await page.keyboard.down('KeyI');
        await page.waitForTimeout(300);
        await page.keyboard.up('KeyI'); await page.keyboard.up('KeyF'); await page.keyboard.up('Control');
        await until(() => Atomics.load(window.rcsk.runner.ctrl, 4) !== 0, null, 30000);
      }
      const p = await phase();
      await shot(`4-attempt${n}-finish`);
      note(`  attempt ${n}: driven ${((Date.now() - tRace) / 1000).toFixed(0)} s, phase ${p}` + (at ? `, finish key after ${at.laps} lap(s) at place ${at.place + 1}` : ', to the finish line'));
      // the finish screen: Enter as a player does
      for (let i = 0; i < 20 && (await page.evaluate(() => window.rcsk.state.page)) === 'driving'; i++) { await page.waitForTimeout(1500); await page.keyboard.press('Enter'); }
      const forms = await through(['TFRMADVENTBRIEF', 'TFRMADVENTUREMAIN', 'TFRMMAIN']);
      await shot(`4-attempt${n}-after`);
      const s = await save();
      const prof = s.profiles[slot];
      const r = { attempt: n, finishKey: at, forms, position: s.lastResult?.PLAYER?.position, finished: s.lastResult?.PLAYER?.finished, tracktime: s.lastResult?.PLAYER?.tracktime, matrix: prof.matrix, adventure: prof.adventure };
      report.retries.push(r);
      note('  ' + JSON.stringify(r));
      assert.equal(r.finished, 1, 'finished: ' + JSON.stringify(s.lastResult?.PLAYER));
      assert.equal(forms.at(-1), 'TFRMADVENTBRIEF', 'a briefing after the race: ' + forms.join(' '));
      if (r.position <= 2) {
        after2 = prof;
        report.attempt2 = { forms, profile: after2, lastResult: s.lastResult, bestTimes: s.bestTimes, locks: s.locks };
        assert.notDeepEqual(after2.matrix, after1.matrix, 'the event counts in the profile\'s progress');
        assert.notEqual(after2.adventure, after1.adventure, 'the next event');
        return report.retries.map((x) => `${x.attempt}: ${x.position + 1}. in ${(x.tracktime / 1000).toFixed(1)} s`);
      }
      // not qualified (4th or 5th): the original's notice, the same event's briefing, nothing counted
      assert.deepEqual(prof.matrix, after1.matrix, 'a driven 4th or 5th place counts nothing');
      assert.equal(prof.adventure, after1.adventure, 'the same event again');
    }
    throw new Error('not qualified in 3 driven races: ' + JSON.stringify(report.retries.map((x) => x.position + 1)));
  });

  await check('back to the main menu', async () => {
    for (let i = 0; i < 6 && (await currentForm()) !== 'TFRMMAIN'; i++) { await btn('btnBack').click().catch(() => {}); await page.waitForTimeout(1200); }
    await form('TFRMMAIN', 20000);
  });
  const kept = { save: await save(), settings: await page.evaluate(() => localStorage.getItem('rcsk.settings.v1')) };
  await context.close();

  await check('started again: the chooser remembers Nederlands; profile, progress, records, unlocks and settings kept', async () => {
    context = await launch();
    page = context.pages()[0] || await context.newPage();
    attach(page);
    await page.goto(BASE);
    await until(() => !document.getElementById('chooser').hidden, null, 60000);
    const chosen = await page.evaluate(() => document.querySelector('#chooser-options input:checked')?.value || null);
    await shot('5-chooser');
    await page.keyboard.press('Enter');
    await until(() => !document.getElementById('intro').hidden || !!document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'), null, 120000);
    if (!(await page.locator('#intro').isHidden())) { await page.waitForTimeout(1000); await page.keyboard.press('Space'); }
    await form('TFRMMAIN', 120000);
    const s = await save();
    const settings = await page.evaluate(() => localStorage.getItem('rcsk.settings.v1'));
    assert.match(String(chosen), /nl|Nederlands/i);
    assert.deepEqual(s.profiles[slot], kept.save.profiles[slot]);
    assert.deepEqual(s.bestTimes, kept.save.bestTimes);
    assert.deepEqual(s.locks, kept.save.locks);
    assert.equal(settings, kept.settings);
    await press('btnAdventure', 'TFRMADVENTUREMAIN');
    await shot('5-adventure');
    return { chosen, profile: s.profiles[slot].name, records: Object.keys(s.bestTimes || {}).length };
  });
  const unexpected = report.errors.filter((e) => !/favicon/.test(e));
  await check('no errors on the page', async () => assert.equal(unexpected.length, 0, unexpected.slice(0, 3).join(' | ')));
  ok = report.checks.every((c) => c.ok);
} finally {
  await context?.close().catch(() => {});
  server?.close?.();
  fs.rmSync(profileDir, { recursive: true, force: true });
  report.ok = ok;
  fs.writeFileSync(join(OUT, 'result.json'), JSON.stringify(report, null, 1) + '\n');
  console.log(`${report.checks.filter((c) => c.ok).length} of ${report.checks.length} checks passed; ${join(OUT, 'result.json')}`);
}
process.exit(ok ? 0 : 1);
