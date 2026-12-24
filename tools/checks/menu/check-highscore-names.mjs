#!/usr/bin/env node
// The country caption of the highscore screen (Punktestand) in both editions, all six countries, upright and sideways.
// The two discs differ here: the Dutch menu shows its internal names (rcskmenu.dat 0x476cd8, table 0x47bc80), the
// German one its display names (0x47719c, table 0x47bc98). The QuickRace country screen uses the display names in both.
//   node tools/checks/menu/check-highscore-names.mjs [origin] [outDir]
import assert from 'node:assert/strict';
import { mkdirSync, writeFileSync } from 'node:fs';
import { dirname, join } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';
const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..', '..', '..');
const { chromium } = await import(pathToFileURL(process.env.PLAYWRIGHT_MODULE || join(ROOT, '..', 'RedCat Superkarts', 'node_modules', 'playwright', 'index.mjs')).href);
const BASE = process.argv[2] || 'http://127.0.0.1:4190/';
const OUT = process.argv[3] || join(ROOT, 'evidence', 'highscore-names');
mkdirSync(OUT, { recursive: true });
const WANT = {
  nl: { scores: ['NEDERLAND', 'DUITSLAND', 'ENGELAND', 'FRANKRIJK', 'SPANJE', 'ITALIE'],
    select: ['Nederland', 'Duitsland', 'Groot-Brittanië', 'Frankrijk', 'Spanje', 'Italië'] },
  de: { scores: ['Niederlande', 'Deutschland', 'Grossbritannien', 'Frankreich', 'Spanien', 'Italien'],
    select: ['Niederlande', 'Deutschland', 'Grossbritannien', 'Frankreich', 'Spanien', 'Italien'] },
};
const browser = await chromium.launch({ executablePath: process.env.CHROME_PATH || undefined, args: ['--autoplay-policy=no-user-gesture-required'] });
const report = [];
const cases = ['nl', 'de'].flatMap((lang) => [[lang, 'landscape', { width: 1024, height: 768 }], [lang, 'portrait', { width: 390, height: 844 }]]);
await Promise.all(cases.map(async ([lang, shape, viewport]) => {
  const context = await browser.newContext({ viewport }), page = await context.newPage(), errors = [];
  page.on('pageerror', (e) => errors.push(e.message));
  const row = { lang, shape, errors };
  try {
    await page.goto(`${BASE}?lang=${lang}&skipIntro`);
    const btn = (n) => page.locator(`[data-native=${n}]`), label = page.locator('[data-element=lblCountryName]');
    const walk = async (want) => {
      const seen = [];
      for (let i = 0; i < 6; i++) {
        if (i) { await btn('btnRight').click(); await page.waitForFunction((old) => document.querySelector('[data-element=lblCountryName]')?.textContent !== old, seen[i - 1]); await page.waitForTimeout(250); }
        seen.push(await label.textContent());
        // one line, between the two arrows (upright the text may be wider than its label, not than the plaque)
        assert.ok(await label.evaluate((e) => {
          const r = document.createRange(); r.selectNodeContents(e);
          const t = r.getBoundingClientRect(), box = (n) => document.querySelector(`[data-native=${n}]`).getBoundingClientRect();
          return r.getClientRects().length === 1 && t.left >= box('btnLeft').right && t.right <= box('btnRight').left;
        }), `${seen[i]} on one line between the arrows`);
      }
      assert.deepEqual(seen, want);
      return seen;
    };
    await btn('btnHighscore').click(); await label.waitFor(); await page.waitForTimeout(400);
    await page.screenshot({ path: join(OUT, `${lang}-${shape}.png`) });
    row.scores = await walk(WANT[lang].scores);
    await btn('btnOk').click(); await btn('btnQuickRace').click(); await btn('btnNext').waitFor(); await page.waitForTimeout(400);
    await btn('btnOk').click(); await btn('rdoCountry').waitFor(); await page.waitForTimeout(400);
    row.select = await walk(WANT[lang].select);
    assert.deepEqual(errors, []);
    row.ok = true;
  } catch (e) { row.ok = false; row.error = e.message; }
  report.push(row); console.log(row.ok ? 'ok  ' : 'FAIL', lang, shape, row.scores?.join(', ') || '', row.error || '');
  await context.close();
}));
await browser.close();
writeFileSync(join(OUT, 'result.json'), JSON.stringify(report, null, 1) + '\n');
process.exit(report.every((r) => r.ok) ? 0 : 1);
