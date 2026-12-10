#!/usr/bin/env node
// A whole game's worth of races on one page, for memory: every country with every race type (Landenrace, Tijdrace,
// Sterrenrace, duel: the 24 an Adventure goes through), one after the other on the development page (window.race), each
// driven a little and finished by the race's own cheat Ctrl+F+I. After every race the page's memory (workers and the
// races' wasm memory included: performance.measureUserAgentSpecificMemory, the least of three readings a second apart),
// during every race the same, and at every race's end the game's heap (win32.js Heap: its top, the bytes in use, the
// VirtualAlloc pages and the room left, from the worker's stats). Passes when the page between races does not grow by
// more than 64 MB from the first race to the last (a race's wasm memory is 192 MB, so one kept race shows), every race
// finishes and every race's heap keeps at least 64 MB of room.
// Needs the dev server (tools/serve.mjs) and Playwright (see tools/shot.mjs). Results in evidence/checks/session-memory.json.
//   node tools/check-session-memory.mjs [--races 24]
import { mkdirSync, writeFileSync } from 'node:fs';
import { join, dirname } from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const RACES = Number(opt('races', 24));
const { chromium } = await import(pathToFileURL(process.env.PLAYWRIGHT_MODULE || join(ROOT, '..', 'RedCat Superkarts', 'node_modules', 'playwright', 'index.mjs')).href);
const browser = await chromium.launch({ executablePath: process.env.CHROME_PATH || undefined, headless: true,
  args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--autoplay-policy=no-user-gesture-required', '--enable-blink-features=ForceEagerMeasureMemory'] });
const page = await browser.newPage({ viewport: { width: 960, height: 540 } });
const errors = [];
page.on('pageerror', (e) => errors.push(e.message));
await page.goto((process.env.RCSK_URL || 'http://127.0.0.1:4190/dev/race.html') + '?idle&fixed&stats');
await page.waitForFunction(() => window.runner && window.race, null, { timeout: 30000 });
const wait = (ms) => new Promise((r) => setTimeout(r, ms));
const MB = (b) => (b === null || b === undefined ? null : Math.round(b / 1048576 * 10) / 10);
const measure = () => page.evaluate(async () => (performance.measureUserAgentSpecificMemory ? (await performance.measureUserAgentSpecificMemory()).bytes : null)).catch(() => null);
const memory = async () => { let least = null; for (let k = 0; k < 3; k++) { const b = await measure(); if (b !== null && (least === null || b < least)) least = b; if (k < 2) await wait(1000); } return least; };

const out = { races: [], before: MB(await memory()) };
console.log('page memory before the first race', out.before, 'MB');
const t0 = Date.now();
for (let n = 0; n < RACES; n++) {
  const config = { country: n % 6, raceType: Math.floor(n / 6) % 4, character: n % 4 };
  await page.evaluate((c) => { window.__outcome = null; window.race(c).then((o) => { window.__outcome = o; }); }, config);
  await page.waitForFunction(() => window.gameStats.running || window.gameStats.exit !== null, null, { timeout: 180000 });
  await page.keyboard.down('ArrowUp');
  await page.waitForFunction(() => window.gameStats.ticks >= 600 || window.gameStats.exit !== null, null, { timeout: 180000 });
  await page.keyboard.up('ArrowUp');
  const during = MB(await measure());
  const heap = await page.evaluate(() => window.gameStats.heap || null);
  // the cheat, again until the race is on its finish screen (a press during a memory reading can be missed)
  for (let k = 0; k < 6; k++) {
    await page.keyboard.down('Control'); await page.keyboard.down('KeyF'); await page.keyboard.down('KeyI');
    await wait(150);
    await page.keyboard.up('KeyI'); await page.keyboard.up('KeyF'); await page.keyboard.up('Control');
    try { await page.waitForFunction(() => window.gameStats.phase !== 0 || window.gameStats.exit !== null, null, { timeout: 3000 }); break; } catch {}
  }
  // the finish screen ends the race by itself after 8 s; a Tijdrace's game over waits for a key
  const end = Date.now();
  while (Date.now() - end < 60000) {
    if (await page.evaluate(() => window.__outcome !== null)) break;
    if (await page.evaluate(() => window.gameStats.phase === 6)) { await page.keyboard.down('Enter'); await wait(120); await page.keyboard.up('Enter'); }
    await wait(500);
  }
  const outcome = await page.evaluate(() => window.__outcome && { exitCode: window.__outcome.exitCode, error: window.__outcome.error ? String(window.__outcome.error) : null, finished: window.__outcome.patch && window.__outcome.patch.PLAYER && window.__outcome.patch.PLAYER.finished });
  await wait(1300);
  const after = MB(await memory());
  const r = { n: n + 1, config, outcome, duringMB: during, afterMB: after,
    heapMB: heap && { top: MB(heap.top), inUse: MB(heap.inUse), pages: MB(heap.pages), room: MB(heap.room) } };
  out.races.push(r);
  console.log(`race ${String(n + 1).padStart(2)} ${JSON.stringify(config)} exit ${outcome && outcome.exitCode} finished ${outcome && outcome.finished} | page during ${during} MB, after ${after} MB | heap ${JSON.stringify(r.heapMB)}`);
}
out.seconds = Math.round((Date.now() - t0) / 1000);
out.errors = errors;
const first = out.races[0].afterMB, last = out.races.at(-1).afterMB;
out.ok = {
  allEnded: out.races.every((r) => r.outcome && r.outcome.exitCode === 0 && !r.outcome.error),
  pageFlat: first === null || last - first < 64,
  heapRoom: out.races.every((r) => r.heapMB && r.heapMB.room >= 64),
  noPageErrors: errors.length === 0,
};
mkdirSync(join(ROOT, 'evidence', 'checks'), { recursive: true });
writeFileSync(join(ROOT, 'evidence', 'checks', 'session-memory.json'), JSON.stringify(out, null, 1) + '\n');
console.log(JSON.stringify({ seconds: out.seconds, pageAfterFirst: first, pageAfterLast: last, maxDuring: Math.max(...out.races.map((r) => r.duringMB || 0)), ok: out.ok, errors }));
if (!Object.values(out.ok).every(Boolean)) process.exitCode = 1;
await browser.close();
