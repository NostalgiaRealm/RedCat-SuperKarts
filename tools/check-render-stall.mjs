#!/usr/bin/env node
// The picture comes back after the drawing side stood still for longer than two seconds (a busy machine, a graphics
// driver's hiccup). Chromium only: this check stops its own test browser's GPU process (SIGSTOP) for some seconds during
// a race and lets it go on. Up to 2.2.4 the game thread then stopped sending pictures for the rest of the race
// (recorder.js pace()): the race ran on behind a frozen picture.
//   node tools/check-render-stall.mjs [--site dist/site] [--port 4283] [--stall 5] [--out work/render-stall] [--lang nl]
// Linux (it finds the GPU process through /proc). Checks: the race runs, passes go on after the stall, the picture
// changes, the FPS counter counts again, a key works (P pauses, P goes on), and a second stall is survived too.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import os from 'node:os';
import { createHash } from 'node:crypto';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath } from 'node:url';
import { chromium } from 'playwright';
import { serveSite } from './serve-site.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const OUT = resolve(opt('out', join(ROOT, 'work', 'render-stall'))), PORT = Number(opt('port', 4283)), STALL = Number(opt('stall', 5)) * 1000, LANG = opt('lang', 'nl');
fs.mkdirSync(OUT, { recursive: true });
const server = await serveSite({ root: resolve(opt('site', join(ROOT, 'dist', 'site'))), port: PORT, prefix: '/redcatsuperkarts/' });
const profile = fs.mkdtempSync(join(os.tmpdir(), 'rcsk-stall-'));
const context = await chromium.launchPersistentContext(profile, { headless: true, viewport: { width: 1024, height: 768 },
  args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--autoplay-policy=no-user-gesture-required'] });
const page = context.pages()[0], logs = [], result = { checks: [], logs };
page.on('console', (m) => { if (m.type() !== 'log') logs.push(m.text().slice(0, 200)); });
page.on('pageerror', (e) => logs.push('pageerror ' + e.message));

/** This browser's GPU process: a descendant of the process started with our own profile folder. */
function gpuPid() {
  const procs = fs.readdirSync('/proc').filter((n) => /^\d+$/.test(n)).flatMap((n) => {
    try { return [{ pid: +n, ppid: +fs.readFileSync(`/proc/${n}/stat`, 'utf8').split(') ').at(-1).split(' ')[1], args: fs.readFileSync(`/proc/${n}/cmdline`, 'utf8') }]; } catch { return []; }
  });
  const mine = new Set(procs.filter((p) => p.args.includes(profile)).map((p) => p.pid));
  for (let n = -1; n !== mine.size;) { n = mine.size; for (const p of procs) if (mine.has(p.ppid)) mine.add(p.pid); }
  const gpu = procs.filter((p) => mine.has(p.pid) && p.args.includes('--type=gpu-process'));
  assert.equal(gpu.length, 1, 'one GPU process of this browser');
  return gpu[0].pid;
}
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const state = () => page.evaluate(() => { const r = window.rcsk.runner; return { frames: Atomics.load(r.ctrl, 0), dead: Atomics.load(r.ctrl, 1), ticks: Atomics.load(r.ctrl, 3), phase: Atomics.load(r.ctrl, 4), waiting: r.waiting, fps: document.getElementById('fps-counter').textContent }; });
const until = (fn, timeout = 20000) => page.waitForFunction(fn, null, { timeout, polling: 100 });
const picture = async (name) => createHash('sha256').update(await page.screenshot({ path: join(OUT, name + '.png') })).digest('hex');
async function check(name, fn) {
  try { const d = await fn(); result.checks.push({ name, ok: true, detail: d ?? null }); console.log('ok   ' + name + (d ? '  ' + JSON.stringify(d) : '')); } catch (e) { result.checks.push({ name, ok: false, error: e.message.split('\n')[0] }); console.log('FAIL ' + name + ': ' + e.message.split('\n')[0]); }
}
async function stall(n) {
  const pid = gpuPid(), before = await state();
  process.kill(pid, 'SIGSTOP');
  try { await sleep(STALL); } finally { process.kill(pid, 'SIGCONT'); }
  await sleep(4000);
  const a = await state(), first = await picture(`stall${n}-a`); await sleep(1500);
  const b = await state(), second = await picture(`stall${n}-b`);
  await check(`stall ${n}: the race goes on`, () => { assert.ok(b.ticks > a.ticks, `passes ${a.ticks} -> ${b.ticks}`); return { before, a, b }; });
  await check(`stall ${n}: new pictures arrive and are shown`, () => { assert.ok(b.frames - a.frames > 10, `pictures drawn ${a.frames} -> ${b.frames} while passes went ${a.ticks} -> ${b.ticks}`); assert.notEqual(first, second); });
  await check(`stall ${n}: the FPS counter counts again`, () => until(() => /\d/.test(document.getElementById('fps-counter').textContent), 10000).then(() => {}));
}
try {
  await page.addInitScript(() => { try { const k = 'rcsk.settings.v1', s = JSON.parse(localStorage.getItem(k) || '{}'); s.showFps = true; localStorage.setItem(k, JSON.stringify(s)); } catch {} });
  await page.goto(`http://127.0.0.1:${PORT}/redcatsuperkarts/?lang=${LANG}&skipIntro&drive=0`);
  await until(() => { const r = window.rcsk?.runner; return window.rcsk?.state.page === 'driving' && r?.ctrl && Atomics.load(r.ctrl, 4) === 0 && Atomics.load(r.ctrl, 3) >= 300; }, 120000);
  await stall(1);
  await check('P pauses the race and P goes on', async () => {
    await page.keyboard.press('KeyP'); await until(() => window.rcsk.runner.inPause(), 5000);
    await sleep(300); await page.keyboard.press('KeyP'); await until(() => !window.rcsk.runner.inPause(), 5000);
  });
  await stall(2);
  await check('no errors', () => assert.deepEqual(logs.filter((l) => /pageerror|render worker/.test(l)), []));
} catch (e) { result.checks.push({ name: 'run', ok: false, error: e.message }); console.log('FAIL run: ' + e.message.split('\n')[0]); }
await context.close(); fs.rmSync(profile, { recursive: true, force: true }); await server.close?.();
fs.writeFileSync(join(OUT, 'result.json'), JSON.stringify(result, null, 2) + '\n');
const bad = result.checks.filter((c) => !c.ok).length; console.log(`${result.checks.length - bad} of ${result.checks.length} checks passed`);
process.exit(bad ? 1 : 0);
