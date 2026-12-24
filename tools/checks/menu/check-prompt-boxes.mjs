#!/usr/bin/env node
// The menu's small windows (requester, name entry, control settings) and the settings panels: everything on them has to
// lie inside the frame as it is painted, and the windows have the menu's own scale. The original stretches the 640x480
// picture mn_0000a over its smaller forms (TDaviImage Stretch, painted by rcskmenu.dat 0x451af0 with StretchDIBits), so
// the frame is the whole form; a picture shown in its own shape leaves the text, RedCat and the buttons beside it.
//   node tools/checks/menu/check-prompt-boxes.mjs [origin] [outDir] [chromium|firefox|webkit] [nl,de]
// (Firefox and WebKit refuse port 4190: start the server for them with PORT=4290)
import assert from 'node:assert/strict';
import { mkdirSync, writeFileSync } from 'node:fs';
import { dirname, join } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';
const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..', '..', '..');
const playwright = await import(pathToFileURL(process.env.PLAYWRIGHT_MODULE || join(ROOT, '..', 'RedCat Superkarts', 'node_modules', 'playwright', 'index.mjs')).href);
const BASE = process.argv[2] || 'http://127.0.0.1:4190/';
const OUT = process.argv[3] || join(ROOT, 'work', 'prompt-boxes');
const ENGINE = process.argv[4] || 'chromium', LANGS = (process.argv[5] || 'nl,de').split(',');
mkdirSync(OUT, { recursive: true });
// Ischa's window (1920x1080), 4:3, a phone both ways and a narrow desktop window
const VIEWS = { wide: [1920, 1080], '4x3': [1024, 768], phone: [844, 390], portrait: [390, 844], narrow: [700, 640] };
const STRETCHED = { TFRMREQUESTER: 'DaviImage1', TFRMEDITBOX: 'DaviImage1', TFRMCONTROLSETTINGS: 'DaviImage1' };

/** In the page: what is on the form lies inside its painted picture; the text inside its window. */
function measure({ frame, texts }) {
  const stage = document.querySelector('[data-form]'), problems = [];
  const painted = (img) => {
    const r = img.getBoundingClientRect(), fit = getComputedStyle(img).objectFit;
    if (fit === 'fill' || fit === 'cover') return { left: r.left, top: r.top, right: r.right, bottom: r.bottom, width: r.width, height: r.height };
    const k = Math.min(r.width / img.naturalWidth, r.height / img.naturalHeight), w = img.naturalWidth * k, h = img.naturalHeight * k;
    const left = r.left + (r.width - w) / 2, top = r.top + (r.height - h) / 2;
    return { left, top, right: left + w, bottom: top + h, width: w, height: h };
  };
  const inside = (a, b, name, slack = 1) => { if (a.left < b.left - slack || a.top < b.top - slack || a.right > b.right + slack || a.bottom > b.bottom + slack) problems.push(`${name} outside the frame: ${[a.left, a.top, a.right, a.bottom].map(Math.round)} in ${[b.left, b.top, b.right, b.bottom].map(Math.round)}`); };
  const textRect = (e) => { const r = document.createRange(); r.selectNodeContents(e); return r.getBoundingClientRect(); };
  // the window cuts off what sticks out of it: the control settings' title starts at -104 (nl) or -48 (de) in the original
  const clipped = (r) => { const s = stage.getBoundingClientRect(); return { left: Math.max(r.left, s.left), top: Math.max(r.top, s.top), right: Math.min(r.right, s.right), bottom: Math.min(r.bottom, s.bottom) }; };
  const box = painted(stage.querySelector(`[data-element=${frame}]`));
  for (const e of stage.querySelectorAll('[data-element]')) {
    if (e.dataset.element === frame || !e.getClientRects().length) continue;
    if (e.tagName === 'SPAN') { if (e.textContent) inside(textRect(e), box, e.dataset.element); } else if (e.tagName === 'IMG') inside(clipped(painted(e)), box, e.dataset.element); else inside(e.getBoundingClientRect(), box, e.dataset.element);
    if (e.tagName === 'BUTTON' && e.firstElementChild?.textContent && e.firstElementChild.getClientRects().length) inside(textRect(e.firstElementChild), e.getBoundingClientRect(), e.dataset.element + ' caption', 2);
  }
  // every message this window can show, in its place: inside the frame, clear of RedCat and of the buttons
  const label = stage.querySelector('[data-element=lblQuit],[data-element=lblNameText]');
  if (label) {
    const was = label.textContent;
    for (const t of [was, ...texts]) {
      label.textContent = t; const r = textRect(label), icon = stage.querySelector('[data-element=imgIcon]').getBoundingClientRect(), ok = stage.querySelector('[data-element=btnOk]').getBoundingClientRect();
      const now = painted(stage.querySelector(`[data-element=${frame}]`));
      inside(r, now, `"${t}"`);
      if (r.left < icon.right - 1 && r.top < icon.bottom && r.bottom > icon.top) problems.push(`"${t}" over RedCat`);
      if (r.bottom > ok.top + 1) problems.push(`"${t}" over the buttons`);
    }
    label.textContent = was;
  }
  const s = stage.getBoundingClientRect();
  if (s.left < -1 || s.right > innerWidth + 1) problems.push('the window is wider than the page');
  const ok = stage.querySelector('[data-native=btnOk]').getBoundingClientRect();
  return { problems, frame: [Math.round(box.width), Math.round(box.height)], button: ok.width };
}

const browser = await playwright[ENGINE].launch({ executablePath: ENGINE === 'chromium' ? process.env.CHROME_PATH || undefined : undefined });
const report = [];
async function run(lang, view) {
  const [width, height] = VIEWS[view], upright = height > width;
  const context = await browser.newContext({ viewport: { width, height } }), page = await context.newPage(), errors = [];
  page.setDefaultTimeout(20000);
  page.on('pageerror', (e) => errors.push(e.message));
  const row = { lang, view, forms: {}, problems: [], errors };
  const btn = (n) => page.locator(`[data-native=${n}]`), form = (n) => page.locator(`[data-form=${n}]`).waitFor();
  try {
    await page.goto(`${BASE}?lang=${lang}&skipIntro`);
    await form('TFRMMAIN');
    const texts = await page.evaluate(async (lang) => {
      const url = performance.getEntriesByType('resource').map((r) => r.name).find((n) => /\/config\.json/.test(n));
      if (!url) return null;
      const c = await (await fetch(url)).json(), l = (c.files || c)['ini/shellang.ini'][{ nl: 'dutch', de: 'german' }[lang]];
      return [36, 46, 48, 49, 50, 52, 54].map((i) => l[i]).concat(`${l[69]} Grossbritannien ${l[70]}`);
    }, lang);
    assert.ok(texts?.every(Boolean), 'the messages of ini/shellang.ini');
    const menuButton = await btn('btnMainStop').evaluate((e) => e.getBoundingClientRect().width);
    const look = async (name, formName) => {
      await form(formName);
      await page.waitForFunction(() => [...document.querySelectorAll('[data-form] img')].every((i) => i.complete && i.naturalWidth));
      await page.evaluate(() => document.fonts.ready);
      const m = await page.evaluate(measure, { frame: STRETCHED[formName], texts: formName === 'TFRMREQUESTER' ? texts : [] });
      // the original's windows are drawn at the menu's own scale; never below one CSS pixel per original pixel if it fits
      if (!upright) {
        const scale = m.button / 119, menu = menuButton / 119, low = Math.min(1, (width - 32) / 457, (height - 32) / (formName === 'TFRMCONTROLSETTINGS' ? 460 : 236));
        if (Math.abs(scale - Math.max(menu, low)) > 0.03) m.problems.push(`scale ${scale.toFixed(2)}, the menu ${menu.toFixed(2)}`);
      }
      delete m.button; row.forms[name] = m.frame; row.problems.push(...m.problems.map((p) => `${name}: ${p}`));
      await page.screenshot({ path: join(OUT, `${ENGINE}-${lang}-${view}-${name}.png`) });
    };
    await btn('btnMainStop').click(); await look('quit', 'TFRMREQUESTER');
    await btn('btnCancel').click(); await form('TFRMMAIN');
    await btn('btnQuickRace').click(); await form('TFRMSELECTCHAR'); await btn('btnOk').click(); await form('TFRMSELECTCOUNTRY');
    // to Groot-Brittannië, locked in a new save (each step waits for the country's name: a sound plays first)
    for (let i = 0; i < 2; i++) {
      const was = await page.locator('[data-element=lblCountryName]').textContent();
      await btn('btnRight').click();
      await page.waitForFunction((old) => document.querySelector('[data-element=lblCountryName]')?.textContent !== old, was);
    }
    await btn('btnOk').click(); await look('locked', 'TFRMREQUESTER');
    await btn('btnOk').click(); await form('TFRMSELECTCOUNTRY'); await btn('btnBack').click(); await form('TFRMSELECTCHAR'); await btn('btnBack').click(); await form('TFRMMAIN');
    await btn('btnAdventure').click(); await form('TFRMADVENTUREMAIN');
    await btn('btnNewPlayer').click(); await look('name', 'TFRMEDITBOX');
    await page.locator('[data-element=edtName]').fill('WWWWWWWWWWWWWWWWWWWW'); await btn('btnOk').click(); await form('TFRMSELECTCHAR');
    await btn('btnMainStop').click(); await look('quit-new-player', 'TFRMREQUESTER');
    await btn('btnCancel').click(); await form('TFRMSELECTCHAR'); await btn('btnOk').click(); await form('TFRMADVENTBRIEF');
    await btn('btnBack').click(); await form('TFRMMAIN');
    await btn('btnAdventure').click(); await form('TFRMADVENTUREMAIN');
    await btn('btnDeletePlayer').click(); await look('delete', 'TFRMREQUESTER');
    await btn('btnCancel').click(); await form('TFRMADVENTUREMAIN'); await btn('btnBack').click(); await form('TFRMMAIN');
    await btn('btnMainOptions').press('Enter'); await form('TFRMOPTIONS');
    // the settings' two panels are stretched pictures too (147x286 over 177x297)
    const panels = await page.evaluate(() => ['DaviImage1', 'DaviImage2'].map((n) => document.querySelector(`[data-element=${n}]`)).map((e) => getComputedStyle(e).objectFit));
    if (panels.some((f) => f !== 'fill')) row.problems.push('options: panels ' + panels);
    await page.screenshot({ path: join(OUT, `${ENGINE}-${lang}-${view}-options.png`) });
    await btn('btnControlsAdvanced').click(); await look('controls', 'TFRMCONTROLSETTINGS');
    assert.deepEqual(errors, []);
    row.ok = !row.problems.length;
  } catch (e) { row.ok = false; row.error = e.message; }
  report.push(row);
  console.log(row.ok ? 'ok  ' : 'FAIL', ENGINE, lang, view, JSON.stringify(row.forms), row.error || '');
  for (const p of row.problems.slice(0, 12)) console.log('      ' + p);
  await context.close();
}
const cases = LANGS.flatMap((l) => Object.keys(VIEWS).map((v) => [l, v]));
await Promise.all([0, 1, 2, 3, 4].map(async () => { while (cases.length) await run(...cases.shift()); }));
await browser.close();
report.sort((a, b) => (a.lang + a.view).localeCompare(b.lang + b.view));
writeFileSync(join(OUT, `result-${ENGINE}-${LANGS.join('-')}.json`), JSON.stringify(report, null, 1) + '\n');
process.exit(report.every((r) => r.ok) ? 0 : 1);
