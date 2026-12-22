// macOS release runner: start the shipped app on a fresh profile and enter both editions.
// Usage: node tools/check-packaged-chooser.mjs "/path/to/Contents/MacOS/RedCat SuperKarts"
import assert from 'node:assert/strict';
import { mkdtemp, rm } from 'node:fs/promises';
import { tmpdir } from 'node:os';
import { join, resolve } from 'node:path';
import { _electron } from 'playwright';
import { checkBrutusEars } from './chooser-art-check.mjs';

const exe = process.argv[2];
assert.ok(exe, 'Provide the packaged Electron executable');
const profile = await mkdtemp(join(tmpdir(), 'superkarts-packaged-chooser-'));
const env = { ...process.env, RCSK_USER_DATA: profile };
delete env.ELECTRON_RUN_AS_NODE;
let app;
try {
  app = await _electron.launch({ executablePath: resolve(exe), env, timeout: 60000 });
  const runtime = await app.evaluate(({ app }) => ({
    packaged: app.isPackaged, version: app.getVersion(), platform: process.platform, arch: process.arch,
  }));
  assert.ok(runtime.packaged, 'The release test must launch a packaged app');
  if (process.env.RCSK_BUILD_ARCH) assert.equal(runtime.arch, process.env.RCSK_BUILD_ARCH);
  const page = await app.firstWindow({ timeout: 60000 });
  page.setDefaultTimeout(45000);
  await page.locator('#chooser').waitFor();
  const ears = await checkBrutusEars(page.locator('[data-edition=de] .kart-image'));
  const menus = {};
  for (const [lang, label] of [['de', 'Abenteuer'], ['nl', 'Avontuur']]) {
    await page.locator('#chooser button[data-edition=' + lang + ']').click();
    await page.locator('#intro').waitFor();
    await page.waitForFunction(() => document.querySelector('#movie').currentTime > 0);
    await page.keyboard.press('Space');
    const menu = page.locator('#screen [data-form=TFRMMAIN]');
    await menu.waitFor();
    assert.equal(await page.locator('html').getAttribute('lang'), lang);
    menus[lang] = (await menu.locator('[data-native=btnAdventure]').textContent()).trim();
    assert.equal(menus[lang], label);
    await page.locator('#language-switch').click();
    await page.locator('#chooser').waitFor();
  }
  console.log(JSON.stringify({ passed: true, runtime, ears, menus }));
} finally {
  try {
    if (app) await app.close();
  } finally {
    await rm(profile, { force: true, recursive: true });
  }
}
