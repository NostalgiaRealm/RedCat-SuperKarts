#!/usr/bin/env node
// Website upgrade rehearsal (AGENTS.md "Website upgrades for returning players and open tabs";
// the shared rule website-updates.md). Chromium with a persistent disposable profile (real HTTP and disk cache) on the
// real address https://games.nostalgiarealm.com/redcatsuperkarts/. With --map the host goes to a local staging server
// (a browser-only host rule; its throwaway certificate trusted by SPKI so the disk cache works); without --map it is
// the live site. Real clicks and keys; no injected saves, no mocked answers. Which build a page runs: the revision in
// its script address (app/<revision>/).
//   --step old     the old build: the chooser (Nederlands); Opties > Meer instellingen: MSAA 2x and the FPS counter on, Alles ontgrendelen;
//                  Avontuur with a new player "Upgrade", its first event raced and finished by the race's own key
//                  (placed last: not qualified, a highscore); a QuickRace in Nederland driven (part of the archives
//                  cached); the browser closed
//   --step tab     a saved old profile, with its QuickRace worker paused in settings (--wait-file: the switch happens meanwhile);
//                  then without a reload: a QuickRace in Duitsland (its circuit's files not read before) from the old build's files
//                  only; then a reload, which must bring the new build
//   --step return  the same profile as "old" after the switch: the new build; the player, highscore and settings kept;
//                  a QuickRace in Duitsland (not driven before), the browser closed and opened again (kept again); then
//                  Deutsch from the chooser: a new player in Abenteuer, its first event with German files (data-de/),
//                  sound, finished; the German save apart from the Dutch one, the settings shared
//   --step again   the returning profile once more, after the archives' validators changed on the same bytes: the
//                  race in Duitsland again (cached ranges asked again with If-Range or revalidated, never whole)
//   --step clean   a new profile on the new build: a QuickRace in Nederland and the German edition's first race
//   node tools/check-upgrade.mjs --step S --profile DIR --out DIR [--map 127.0.0.1:8445 --spki B64] [--wait-file F]
//     --old REV --new REV
import { mkdirSync, writeFileSync, existsSync } from 'node:fs';
import { join, dirname } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const { chromium } = await import(process.env.PLAYWRIGHT_MODULE ? pathToFileURL(process.env.PLAYWRIGHT_MODULE).href : 'playwright');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const step = opt('step'), profile = opt('profile'), out = opt('out', 'evidence/upgrade'), map = opt('map'), spki = opt('spki');
const waitFile = opt('wait-file'), OLD = opt('old'), NEW = opt('new');
const base = opt('base', 'https://games.nostalgiarealm.com/redcatsuperkarts/');
mkdirSync(out, { recursive: true });
const report = { step, map: map || 'live', started: new Date().toISOString(), checks: [], notes: [], races: [] };
const check = (name, ok, info) => { report.checks.push({ name, ok: !!ok, info }); console.log(`${ok ? 'ok  ' : 'FAIL'} ${step}: ${name} ${JSON.stringify(info ?? '')}`.slice(0, 600)); };
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));

let ctx, page, requests = [];
async function launch() {
  const args = ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--autoplay-policy=no-user-gesture-required'];
  if (map) args.push(`--host-resolver-rules=MAP games.nostalgiarealm.com ${map}`, `--ignore-certificate-errors-spki-list=${spki}`);
  ctx = await chromium.launchPersistentContext(profile, { headless: true, viewport: { width: 1024, height: 768 }, args });
  page = ctx.pages()[0] || await ctx.newPage();
  page.on('pageerror', (e) => report.notes.push('pageerror: ' + e.message));
  page.on('console', (m) => { if (m.type() === 'error') report.notes.push('console: ' + m.text()); });
  // the page's and both workers' requests (a worker's requests reach the context, not the page)
  ctx.on('requestfinished', async (req) => {
    const r = await req.response().catch(() => null);
    const s = await req.sizes().catch(() => null);
    const h = r ? await r.allHeaders().catch(() => ({})) : {};
    requests.push({ url: req.url().replace(base, ''), status: r ? r.status() : null, range: req.headers().range, ifRange: req.headers()['if-range'],
      contentRange: h['content-range'], etag: h.etag, lastModified: h['last-modified'], bytes: s ? s.responseBodySize : null, cached: r ? (r.fromServiceWorker() || s?.responseBodySize === 0 && r.status() === 200) : null });
  });
  ctx.on('requestfailed', (req) => { if (!/favicon/.test(req.url())) report.notes.push('requestfailed: ' + req.url().replace(base, '') + ' ' + req.failure()?.errorText); });
}
const form = (name, timeout = 120000) => page.waitForSelector(`#screen:not([hidden]) [data-form=${name}]`, { timeout });
const btn = (name) => page.locator(`#screen:not([hidden]) [data-native=${name}]`);
const currentForm = () => page.evaluate(() => document.querySelector('#screen:not([hidden]) [data-form]')?.dataset.form || null);
async function press(name, next) {
  for (let i = 0; i < 8; i++) { await btn(name).click().catch(() => {}); if (await form(next, 8000).then(() => true, () => false)) return; }
  await form(next);
}
const until = (fn, arg, timeout = 240000) => page.waitForFunction(fn, arg, { timeout, polling: 100 });
const shot = (name) => page.screenshot({ path: join(out, `${step}-${name}.png`) }).catch(() => {});
const revision = () => page.evaluate(() => [...document.scripts].map((s) => s.getAttribute('src') || '').map((s) => (s.match(/app\/([0-9a-f]{12})\//) || [])[1]).find(Boolean) || null);
const store = (k) => page.evaluate((key) => JSON.parse(localStorage.getItem(key) || 'null'), k);
async function through(stops) {
  const seen = [];
  for (let i = 0; i < 30; i++) {
    await sleep(700);
    const f = await currentForm();
    if (f && seen.at(-1) !== f) seen.push(f);
    if (stops.includes(f)) break;
    if (['TFRMREQUESTER', 'TFRMEDITBOX', 'TFRMDEBRIEF', 'TFRMADVENTRESULT', 'TFRMHIGHSCORE'].includes(f)) {
      await btn('btnOk').click().catch(() => {});
      await until((x) => (document.querySelector('#screen:not([hidden]) [data-form]')?.dataset.form || null) !== x, f, 15000).catch(() => {});
    }
  }
  return seen;
}
/** From the chooser (or the menu) to the main menu in the given edition. */
async function toMain(lang) {
  await until(() => !document.getElementById('chooser').hidden || !document.getElementById('intro').hidden || !!document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'), null, 180000);
  if (!(await page.locator('#chooser').isHidden())) {
    const choice = page.locator(`#chooser-options button[data-edition=${lang}]`);
    if (await choice.count()) {
      await choice.click();
    } else {
      // The old release in an upgrade rehearsal has a radio group and a separate Play button.
      await page.locator(`#chooser-options input[value=${lang}]`).check();
      await page.locator('#chooser-play').click();
    }
    await until(() => !document.getElementById('intro').hidden || !!document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'), null, 180000);
  }
  if (!(await page.locator('#intro').isHidden())) { await sleep(1500); await page.keyboard.press('Space'); }
  await form('TFRMMAIN', 180000);
}
/** A race from the control settings' OK: racing, 3 s of the Up arrow, speed and sound; then finish (the race's key)
 *  or leave (Esc, J). */
async function race(label, end, duringRace) {
  const before = requests.length;
  const t0 = Date.now();
  await btn('btnOk').click();
  await until(() => { const r = window.rcsk?.runner; return r && window.rcsk.state.page === 'driving' && Atomics.load(r.ctrl, 4) === 0 && Atomics.load(r.ctrl, 3) >= 340; });
  const ms = Date.now() - t0;
  await page.evaluate(() => { window.__kmh = 0; window.rcsk.runner.on('stats', (d) => { window.__kmh = Math.max(window.__kmh, d.kmh || 0); }); });
  await page.keyboard.down('ArrowUp'); await sleep(3000); await page.keyboard.up('ArrowUp');
  const kmh = await page.evaluate(() => window.__kmh);
  const sound = await page.evaluate(() => { const s = window.rcsk.runner.audioState?.(); return s ? { context: s.context, rms: +s.rms.toFixed(4), music: s.music?.name || null } : null; });
  await shot(label);
  if (duringRace) await duringRace();
  if (end === 'finish') {
    await page.keyboard.down('Control'); await page.keyboard.down('KeyF'); await page.keyboard.down('KeyI');
    await sleep(150);
    await page.keyboard.up('KeyI'); await page.keyboard.up('KeyF'); await page.keyboard.up('Control');
    await until(() => Atomics.load(window.rcsk.runner.ctrl, 4) === 3, null, 20000);
    for (let i = 0; i < 20 && (await page.evaluate(() => window.rcsk.state.page)) === 'driving'; i++) { await sleep(1500); await page.keyboard.press('Enter'); }
  } else {
    await page.keyboard.press('Escape');
    await until(() => Atomics.load(window.rcsk.runner.ctrl, 15) === 1, null, 20000);
    await sleep(600);
    await page.keyboard.press('KeyJ');
  }
  const forms = await through(['TFRMMAIN', 'TFRMADVENTBRIEF']);
  const got = requests.slice(before);
  const app = got.filter((r) => r.url.startsWith('app/')).map((r) => r.url.split('/')[1]);
  const r = {
    label, ms, kmh, sound, forms,
    requests: got.length, bytes: got.reduce((s, x) => s + (x.bytes || 0), 0),
    statuses: got.reduce((m, x) => ((m[x.status] = (m[x.status] || 0) + 1), m), {}),
    revisions: [...new Set(app)], dataDe: got.filter((x) => x.url.startsWith('data-de/')).length,
    rangeAnswers: got.filter((x) => x.range).map((x) => `${x.status} ${x.url} ${x.range}${x.ifRange ? ' if-range ' + x.ifRange : ''} -> ${x.contentRange || '-'} ${x.bytes}`).slice(0, 40),
    rangeWhole: got.filter((x) => x.range && x.status === 200).length,
  };
  report.races.push(r);
  return r;
}
// QuickRace offers only the countries Adventure has opened (Nederland for a new player): the old build's profile opens
// them all with Meer instellingen > Alles ontgrendelen (settingsThroughMenu), so the content not visited before is
// another country's circuit (Duitsland): its track, scenery and textures are other parts of the archives
async function quickRace(country = 0) {
  await press('btnQuickRace', 'TFRMSELECTCHAR');
  await press('btnOk', 'TFRMSELECTCOUNTRY');
  for (let i = 0; i < 6 && (await page.evaluate(() => window.rcsk.state.selection.country)) !== country; i++) { await btn('btnRight').click(); await sleep(500); }
  if ((await page.evaluate(() => window.rcsk.state.selection.country)) !== country) throw new Error('country ' + country + ' not chosen');
  await press('btnOk', 'TFRMCONTROLSETTINGS');
}
async function settingsThroughMenu() {
  await press('btnMainOptions', 'TFRMOPTIONS');
  await page.locator('[data-native=btnMoreSettings]').click();
  await page.waitForSelector('.settings-form', { timeout: 10000 });
  // 2.2.0 has one list (#msaa: Off, 2, 4, 8); 2.1.0 a checkbox and a list of its own (#msaa-enabled, #msaa-samples)
  if (await page.locator('#msaa').count()) await page.selectOption('#msaa', '2');
  else { await page.locator('#msaa-enabled').check(); await page.selectOption('#msaa-samples', '2'); }
  await page.locator('#show-fps').check();
  // Alles ontgrendelen (in 2.1.0 and 2.2.0): every country in QuickRace, stored at once
  await page.locator('#unlock-all').click();
  await page.waitForFunction(() => /ontgrendeld en opgeslagen/.test(document.getElementById('unlock-status')?.textContent || ''), null, { timeout: 10000 });
  await shot('more-settings');
  await page.locator('.more-settings-accept').click();
  await form('TFRMOPTIONS');
  await press('btnOk', 'TFRMMAIN');
}
const settings = () => page.evaluate(() => JSON.parse(localStorage.getItem('rcsk.settings.v1') || 'null'));
async function newAdventure(name) {
  await press('btnAdventure', 'TFRMADVENTUREMAIN');
  await press('btnNewPlayer', 'TFRMEDITBOX');
  await page.locator('[data-element=edtName]').click();
  await page.keyboard.type(name, { delay: 60 });
  await page.keyboard.press('Enter');
  await form('TFRMSELECTCHAR');
  await press('btnOk', 'TFRMADVENTBRIEF');
  await press('btnOk', 'TFRMCONTROLSETTINGS');
}
const upgradeRecords = (save) => save?.boards?.flat().filter(row => row?.name === 'Upgrade').length || 0;
const raceOk = (r) => r.kmh > 10 && r.sound?.context === 'running' && r.sound.rms > 0.001 && !r.statuses['404'] && r.rangeWhole === 0;
async function backToMain() {
  for (let i = 0; i < 6 && (await currentForm()) !== 'TFRMMAIN'; i++) { await btn('btnBack').click().catch(() => page.keyboard.press('Escape')); await sleep(1200); }
}

// Keep the race and its worker alive while uploads and checks finish. Opening the normal
// settings pauses the race without ending it or allowing an unattended finish.
async function waitForSwitchInRace() {
  await page.locator('#race-settings').click();
  await page.locator('.settings-form').waitFor();
  await page.evaluate(() => { window.__upgradeRunner = window.rcsk.runner; });
  const ticks = await page.evaluate(() => Atomics.load(window.rcsk.runner.ctrl, 3));
  writeFileSync(join(out, 'tab-ready'), new Date().toISOString());
  console.log('tab: old race paused in settings with its worker active; waiting for the switch');
  while (!existsSync(waitFile)) await sleep(1000);
  report.notes.push('switch seen at ' + new Date().toISOString());
  await page.locator('.more-settings-accept').click();
  await until(t => window.rcsk.runner === window.__upgradeRunner &&
    window.rcsk.state.page === 'driving' && !window.rcsk.runner.menuHeld &&
    Atomics.load(window.rcsk.runner.ctrl, 3) > t + 5, ticks, 30000);
  check('open tab: same race worker resumed on the old build after the switch', await revision() === OLD,
    { revision: await revision(), ticksBefore: ticks, ticksAfter: await page.evaluate(() => Atomics.load(window.rcsk.runner.ctrl, 3)) });
}

try {
  await launch();
  await page.goto(base + (step === 'old' || step === 'tab' || step === 'return' || step === 'clean' ? '?cheats' : ''));
  report.revision = await until(() => [...document.scripts].some((s) => /app\/[0-9a-f]{12}\//.test(s.getAttribute('src') || '')), null, 60000).then(revision);
  if (step === 'old' || step === 'tab') {
    check(`runs the old build (${OLD})`, report.revision === OLD, report.revision);
    await toMain('nl');
    await settingsThroughMenu();
    report.settings = await settings();
    check(step + ': MSAA 2x and the FPS counter set', report.settings?.msaaEnabled && report.settings.msaaSamples === 2 && report.settings.showFps, report.settings);
    await newAdventure('Upgrade');
    const a = await race('old-adventure', 'finish');
    const s = await store('rcsk.race-save.v1');
    report.save = s;
    check(step + ': Adventure player "Upgrade", the event raced and finished (last), back at its briefing', raceOk(a) && s.profiles[s.selectedSlot]?.name === 'Upgrade' && a.forms.at(-1) === 'TFRMADVENTBRIEF', a);
    await backToMain();
    await quickRace(0);
    const q = await race(step + '-nederland', 'leave', step === 'tab' ? waitForSwitchInRace : undefined);
    check(`${step}: QuickRace Nederland drives with sound`, raceOk(q), q);
    if (step === 'tab') {
      await quickRace(1);
      const d = await race('tab-duitsland', 'leave');
      check('open tab: QuickRace in Duitsland (its circuit\'s files not read before) from the old build\'s files only', raceOk(d) && d.revisions.every((x) => x === OLD), d);
      await page.reload();
      await until(() => [...document.scripts].some((s) => /app\/[0-9a-f]{12}\//.test(s.getAttribute('src') || '')), null, 60000);
      check('open tab: a reload brings the new build', (await revision()) === NEW, await revision());
      await toMain('nl');
      const restored = await store('rcsk.race-save.v1');
      check('open tab: profile, highscore and settings reopened on the new build',
        restored?.profiles?.[restored.selectedSlot]?.name === 'Upgrade' && upgradeRecords(restored) > 0 && (await settings())?.showFps,
        { player: restored?.profiles?.[restored.selectedSlot]?.name, highscores: upgradeRecords(restored) });
    }
  } else if (step === 'return') {
    check(`runs the new build (${NEW})`, report.revision === NEW, report.revision);
    await page.locator('#chooser').waitFor({ state: 'visible' });
    const chosen = await page.evaluate(() => document.activeElement?.dataset.edition);
    await toMain('nl');
    const s = await store('rcsk.race-save.v1');
    const st = await settings();
    report.save = s; report.settings = st;
    check('returning: Nederlands remembered, player "Upgrade", the highscore and the settings kept', chosen === 'nl' && upgradeRecords(s) > 0 && s?.profiles?.[s.selectedSlot]?.name === 'Upgrade' && st?.msaaSamples === 2 && st.showFps, { chosen, player: s?.profiles?.[s.selectedSlot]?.name, settings: { msaa: st?.msaaSamples, fps: st?.showFps }, highscores: upgradeRecords(s) });
    await quickRace(1);
    const d = await race('return-duitsland', 'leave');
    check('returning: QuickRace in Duitsland (not driven before) drives with sound, new build only', raceOk(d) && d.revisions.every((x) => x === NEW), d);
    await ctx.close(); requests = [];
    await launch();
    await page.goto(base);
    await toMain('nl');
    const s2 = await store('rcsk.race-save.v1');
    check('returning: after closing and opening again, player and settings kept', s2?.profiles?.[s2.selectedSlot]?.name === 'Upgrade' && (await settings())?.showFps, { player: s2?.profiles?.[s2.selectedSlot]?.name });
    // the German edition: the language button back to the chooser
    await page.goto(base + '?cheats');
    await until(() => !document.getElementById('chooser').hidden || !!document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'), null, 120000);
    if (await page.locator('#chooser').isHidden()) { await page.locator('#language-switch').click(); await until(() => !document.getElementById('chooser').hidden, null, 30000); }
    await toMain('de');
    await newAdventure('Upgrade2');
    const g = await race('return-german-adventure', 'finish');
    const de = await store('rcsk.de.race-save.v1');
    const nl = await store('rcsk.race-save.v1');
    check('returning, Deutsch: Abenteuer player, the first event with German files, sound, finished; saves apart, settings shared',
      raceOk(g) && g.dataDe > 0 && de?.profiles?.[de.selectedSlot]?.name === 'Upgrade2' && nl?.profiles?.[nl.selectedSlot]?.name === 'Upgrade' && (await settings())?.showFps,
      { ...g, dePlayer: de?.profiles?.[de.selectedSlot]?.name, nlPlayer: nl?.profiles?.[nl.selectedSlot]?.name });
  } else if (step === 'again') {
    // after the validators of byte-identical archives changed (touched on the server): the returning profile once more
    check(`runs the new build (${NEW})`, report.revision === NEW, report.revision);
    await toMain('nl');
    await quickRace(1);
    const d = await race('again-duitsland', 'leave');
    check('validators changed on the same bytes: the race drives with sound, no whole archive for a range', raceOk(d), d);
  } else if (step === 'clean') {
    check(`runs the new build (${NEW})`, report.revision === NEW, report.revision);
    await toMain('nl');
    await quickRace(0);
    const n = await race('clean-nederland', 'leave');
    check('clean: QuickRace Nederland drives with sound', raceOk(n), n);
    await page.locator('#language-switch').click();
    await until(() => !document.getElementById('chooser').hidden, null, 30000);
    await toMain('de');
    await quickRace(0);
    const g = await race('clean-german', 'leave');
    check('clean: the German edition\'s first race, German files, sound', raceOk(g) && g.dataDe > 0, g);
  }
  const errs = report.notes.filter((n) => /^(pageerror|console)/.test(n));
  check('no page errors', errs.length === 0, errs.slice(0, 5));
} catch (e) {
  report.error = e.message;
  check('ran to the end', false, e.message.split('\n')[0]);
  await shot('error');
} finally {
  report.ended = new Date().toISOString();
  report.requests = requests;
  writeFileSync(join(out, `${step}.json`), JSON.stringify(report, null, 1));
  await ctx?.close().catch(() => {});
}
process.exit(report.checks.every((c) => c.ok) ? 0 : 1);
