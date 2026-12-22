#!/usr/bin/env node
// Run after npm run package. Uses the same isolated, subdirectory-mounted export as the race checks.
// node tools/check-chooser.mjs [--browser chromium|firefox|webkit] [--site dist/site] [--out evidence/chooser] [--headed]
import assert from 'node:assert/strict';
import { mkdir, readFile, writeFile } from 'node:fs/promises';
import { join, resolve } from 'node:path';
import { parseArgs } from 'node:util';
import { chromium, firefox, webkit } from 'playwright';
import { serveSite } from './serve-site.mjs';

const { values } = parseArgs({ options: {
  browser: { type: 'string', default: 'chromium' },
  site: { type: 'string', default: 'dist/site' },
  out: { type: 'string', default: 'evidence/chooser' },
  headed: { type: 'boolean', default: false },
} });
const engine = { chromium, firefox, webkit }[values.browser];
assert.ok(engine, 'Choose chromium, firefox or webkit');
const out = resolve(values.out);
await mkdir(out, { recursive: true });
const site = resolve(values.site);
const { revision } = JSON.parse(await readFile(join(site, 'build.json'), 'utf8'));
const server = await serveSite({ root: site, port: 0 });
// A fresh portrait visit with just the title request held. The buttons should already reserve
// their final positions while the player can see the grid and tap a language.
async function checkDelayedTitle(browser, url) {
  const page = await browser.newPage({ viewport: { width: 390, height: 844 }, hasTouch: true });
  const held = Promise.withResolvers();
  await page.route('**/chooser-art/title.webp', route => held.resolve(route));
  try {
    await Promise.all([page.waitForRequest('**/chooser-art/title.webp'), page.goto(url, { waitUntil: 'commit' })]);
    await page.locator('#chooser').waitFor();
    const route = await held.promise;
    const title = page.locator('#chooser-title img');
    assert.equal(await title.evaluate(img => img.complete), false);
    // WebKit can postpone the first animation frame until the pending image loads. Reading the
    // rectangles flushes layout without waiting for that frame.
    await page.evaluate(() => document.fonts.load('bold 18px "Original Comic Sans"').then(() => true));
    const positions = () => page.locator('#chooser-options button').evaluateAll(buttons => {
      return buttons.map(button => {
        const { x, y, width, height } = button.getBoundingClientRect();
        const hit = document.elementFromPoint(x + width / 2, y + height / 2);
        return { id: button.dataset.edition, x, y, width, height, hittable: button.contains(hit) };
      });
    });
    const before = await positions();
    await route.continue();
    await title.evaluate(img => img.decode());
    const after = await positions();
    assert.equal(before.length, 2);
    for (let i = 0; i < before.length; i++) {
      assert.ok(before[i].hittable && after[i].hittable, 'delayed title covers a kart');
      for (const key of ['x', 'y', 'width', 'height']) {
        assert.ok(Math.abs(before[i][key] - after[i][key]) <= 1,
          'delayed title moved ' + before[i].id + ': ' + JSON.stringify({ before, after }));
      }
    }
    return { before, after };
  } finally {
    await page.close();
  }
}

// Sample the image actually painted for Deutsch, aligned to the unchanged left wheel
// and tire baseline of the original 640 × 480 e01_a_hi.tga illustration.
async function checkBrutusEars(kart) {
  const samples = await kart.evaluate(async element => {
    const background = getComputedStyle(element).backgroundImage;
    const url = /^url\(["']?([^"')]+)["']?\)$/.exec(background);
    if (!url) throw new Error('No Brutus kart artwork on the German button: ' + background);
    const image = new Image();
    image.src = url[1];
    await image.decode();
    const canvas = document.createElement('canvas');
    canvas.width = 640;
    canvas.height = 480;
    const ctx = canvas.getContext('2d', { willReadFrequently: true });
    ctx.drawImage(image, 159, 377 - image.naturalHeight);
    const landmarks = [
      ['near ear', 309, 98, true], ['near ear stem', 321, 107, true], ['scalp', 328, 110, true],
      ['far ear', 344, 85, true], ['far ear tip', 363, 87, true], ['far ear stem', 341, 94, true],
      ['above near ear', 303, 90, false], ['below near ear', 303, 110, false],
      ['above far ear', 351, 76, false], ['below far ear', 353, 94, false],
    ];
    return landmarks.map(([name, x, y, opaque]) => {
      const { data } = ctx.getImageData(x - 1, y - 1, 3, 3);
      const alpha = data.filter((_, index) => index % 4 === 3);
      return { name, x, y, opaque, minAlpha: Math.min(...alpha), maxAlpha: Math.max(...alpha) };
    });
  });
  const failures = samples.filter(s => s.opaque ? s.minAlpha < 235 : s.maxAlpha > 20);
  assert.deepEqual(failures, [], 'Brutus head silhouette: ' + JSON.stringify(failures));
  return samples;
}

let browser;
try {
  browser = await engine.launch({
    headless: !values.headed,
    ...(engine === chromium && { args: ['--use-angle=swiftshader', '--enable-unsafe-swiftshader'] }),
    ...(engine === firefox && { firefoxUserPrefs: { 'webgl.force-enabled': true } }),
  });
  const desktop = { width: 1440, height: 900 };
  const page = await browser.newPage({ locale: 'de-DE', hasTouch: true, reducedMotion: 'reduce', viewport: desktop });
  page.setDefaultTimeout(20000);
  const errors = [];
  page.on('pageerror', e => errors.push(e.message));
  page.on('response', r => { if (r.status() >= 400) errors.push(r.status() + ' ' + r.url()); });
  // Observe actual menu speech playback; audio elements for the menu are never attached to the document.
  await page.addInitScript(() => {
    const play = HTMLMediaElement.prototype.play;
    HTMLMediaElement.prototype.play = function (...args) {
      if (this instanceof HTMLAudioElement) {
        window.testMenuAudio = this;
        if (this.src.startsWith('http')) window.testSpeechUrl = this.src;
      }
      return play.apply(this, args);
    };
  });
  await page.goto(server.url);
  const options = page.locator('#chooser-options button');
  const focusIs = lang => page.waitForFunction(id => document.activeElement?.dataset.edition === id, lang);
  const edition = lang => page.locator(`#chooser-options button[data-edition=${lang}]`);
  const screen = page.locator('#screen:not([hidden]) [data-form=TFRMMAIN]');
  const back = async lang => {
    await page.locator('#language-switch').click();
    await focusIs(lang);
  };
  const capture = async name => {
    if (engine === chromium) await page.screenshot({ path: join(out, name + '.jpg'), quality: 90 });
  };
  await focusIs('de');
  assert.equal(await options.count(), 2);
  for (const [id, name] of [['de', 'Deutsch'], ['nl', 'Nederlands']]) {
    assert.equal(await edition(id).count(), 1);
    assert.ok(await page.getByRole('button', { name: new RegExp(name, 'i') }).isVisible(), name);
  }

  await page.locator('#chooser-title img').evaluate(img => img.decode());
  const traffic = requests => ({
    requests: requests.map(r => r.path),
    responseBodyBytes: requests.reduce((total, r) => total + r.bytes, 0),
  });
  await page.waitForLoadState('networkidle');
  const coldDesktop = traffic(server.log);
  const layouts = [];
  for (const [width, height, shot] of [[1440, 900, 'desktop'], [320, 568], [360, 536], [390, 844, 'portrait'],
    [568, 320], [640, 256], [667, 220], [844, 390, 'landscape'], [768, 1024], [1440, 900]]) {
    await page.setViewportSize({ width, height });
    await page.evaluate(async () => {
      await document.fonts.ready;
      await new Promise(resolve => requestAnimationFrame(() => requestAnimationFrame(resolve)));
    });
    const viewport = await page.locator('#chooser').evaluate(node => {
      const overflows = el => ({ x: el.scrollWidth - el.clientWidth, y: el.scrollHeight - el.clientHeight });
      const outside = [...node.querySelectorAll('#chooser-title img, #chooser-prompt, .starting-signal')].filter(el => {
        const r = el.getBoundingClientRect();
        return r.left < -1 || r.right > innerWidth + 1 || r.top < -1 || r.bottom > innerHeight + 1;
      }).map(el => el.className || el.id);
      return {
        documentOverflow: overflows(document.documentElement), chooserOverflow: overflows(node),
        scrollLeft: node.scrollLeft, scrollTop: node.scrollTop, outside,
        reducedMotion: matchMedia('(prefers-reduced-motion: reduce)').matches,
      };
    });
    for (const axis of ['x', 'y']) {
      assert.ok(viewport.documentOverflow[axis] <= 1 && viewport.chooserOverflow[axis] <= 1,
        'scrolling at ' + width + '×' + height + ': ' + JSON.stringify(viewport));
    }
    assert.ok(viewport.scrollLeft === 0 && viewport.scrollTop === 0 && !viewport.outside.length &&
      viewport.reducedMotion, JSON.stringify({ width, height, viewport }));
    const boxes = await options.evaluateAll(buttons => buttons.map(button => {
      const { x, y, width, height } = button.getBoundingClientRect();
      const hit = document.elementFromPoint(x + width / 2, y + height / 2);
      const text = document.createTreeWalker(button, NodeFilter.SHOW_TEXT);
      let labelFits = false;
      while (text.nextNode()) {
        if (!/Nederlands|Deutsch/i.test(text.currentNode.textContent)) continue;
        const range = document.createRange();
        range.selectNodeContents(text.currentNode);
        const box = range.getBoundingClientRect();
        labelFits = box.width > 0 && box.height > 0 && box.x >= x - 1 && box.right <= x + width + 1
          && box.y >= y - 1 && box.bottom <= y + height + 1;
      }
      return { id: button.dataset.edition, x, y, width, height, hittable: button.contains(hit), labelFits };
    }));
    for (const b of boxes) {
      assert.ok(b.hittable && b.labelFits && b.width >= 44 && b.height >= 44 && b.x >= 0 && b.y >= 0 &&
        b.x + b.width <= width + 1 && b.y + b.height <= height + 1, JSON.stringify({ width, height, b }));
    }
    const [a, b] = boxes;
    assert.ok(a.x + a.width <= b.x || b.x + b.width <= a.x || a.y + a.height <= b.y || b.y + b.height <= a.y,
      'edition controls overlap at ' + width + '×' + height);
    assert.deepEqual(await page.locator('#chooser').evaluate(node => node.getAnimations({ subtree: true })
      .filter(anim => anim.effect?.getTiming().iterations === Infinity && anim.playState === 'running')
      .map(anim => anim.animationName)), [], 'reduced-motion chooser');
    if (shot) await capture(shot);
    layouts.push({ width, height, viewport, boxes });
  }
  await options.first().hover();
  assert.ok(await options.first().locator('.kart-image').evaluate(img => getComputedStyle(img).transitionDuration
    .split(',').every(t => parseFloat(t) === 0)), 'reduced motion disables the hover transition');
  await page.waitForLoadState('networkidle');
  const beforeSelectionAfterResizes = traffic(server.log);
  assert.ok(!beforeSelectionAfterResizes.requests.some(path => /^(?:assets-de|data(?:-de)?)\/|\/game\/|\.(?:wasm|mp4)$/.test(path)),
    'the chooser downloaded edition-specific or race data before a choice');

  const brutusEars = await checkBrutusEars(edition('de').locator('.kart-image'));

  async function checkMenu(lang) {
    await page.waitForFunction(() => !document.getElementById('intro').hidden || document.querySelector('#screen:not([hidden]) [data-form=TFRMMAIN]'));
    if (await page.locator('#intro').isVisible()) {
      // The native intro accepts a skip once its player is running.
      await page.waitForFunction(() => !document.querySelector('#movie').paused && document.querySelector('#movie').currentTime > 0);
      await page.keyboard.press('Space');
    }
    await screen.waitFor();
    assert.equal(await page.locator('html').getAttribute('lang'), lang);
    assert.equal((await screen.locator('[data-native=btnAdventure]').textContent()).trim(), lang === 'de' ? 'Abenteuer' : 'Avontuur');
    assert.equal(await page.evaluate(() => JSON.parse(localStorage.getItem('rcsk.language.v1'))), lang);
    const audioRoot = lang === 'de' ? '/assets-de/audio/' : '/assets/audio/';
    await page.waitForFunction(root => window.testSpeechUrl?.includes(root + 'mn_hm') &&
      window.testMenuAudio.currentTime > 0.05, audioRoot);
    return page.evaluate(() => new URL(window.testSpeechUrl).pathname);
  }

  await page.keyboard.press('ArrowLeft');
  await focusIs('nl');
  await page.keyboard.press('Enter');
  const nlSpeech = await checkMenu('nl');
  await capture('dutch-menu');
  await screen.locator('[data-native=btnAdventure]').click();
  await page.locator('[data-form=TFRMADVENTUREMAIN] [data-native=btnNewPlayer]').click();
  await page.locator('[data-element=edtName]').fill('Karter');
  await page.keyboard.press('Enter');
  await page.locator('[data-form=TFRMSELECTCHAR] [data-native=btnOk]').click();
  await page.locator('[data-form=TFRMADVENTBRIEF]').waitFor();
  const savedProfile = () => page.evaluate(() => JSON.parse(localStorage.getItem('rcsk.race-save.v1')));
  const saved = await savedProfile();
  assert.equal(saved.profiles[saved.selectedSlot].name, 'Karter');
  await back('nl');
  await page.setViewportSize({ width: 390, height: 844 });
  await edition('de').tap();
  const deSpeech = await checkMenu('de');
  await back('de');
  await page.reload();
  await focusIs('de');

  // A held D-pad direction advances once. Then the next A press launches the focused edition.
  await page.evaluate(() => {
    const pad = { connected: true, mapping: 'standard', axes: [0, 0],
      buttons: Array.from({ length: 17 }, () => ({ value: 0, pressed: false })) };
    Object.defineProperty(navigator, 'getGamepads', { configurable: true, value: () => [pad] });
    window.testPad = pad;
    pad.buttons[12].pressed = true;
  });
  await focusIs('nl');
  await page.evaluate(() => new Promise(resolve => requestAnimationFrame(() => requestAnimationFrame(resolve))));
  assert.equal(await page.evaluate(() => document.activeElement.dataset.edition), 'nl');
  await page.evaluate(() => { window.testPad.buttons[12].pressed = false; window.testPad.buttons[0].pressed = true; });
  await checkMenu('nl');
  await back('nl');
  await edition('de').click();
  await checkMenu('de');
  assert.deepEqual(await savedProfile(), saved, 'Dutch Adventure profile survived switching and reopening');
  assert.equal(await page.evaluate(() => JSON.parse(localStorage.getItem('rcsk.de.race-save.v1'))?.profiles?.some(player => player?.name === 'Karter') ?? false), false, 'German slots are separate');
  const visited = await page.evaluate(() => [localStorage.getItem('rcsk.firsttime.main'), localStorage.getItem('rcsk.de.firsttime.main')]);
  assert.deepEqual(visited, ['1', '1'], 'visited menu state persisted for each edition after switching');
  assert.deepEqual(errors, []);
  const delayedTitle = await checkDelayedTitle(browser, server.url);
  await writeFile(join(out, values.browser + '.json'), JSON.stringify({
    revision, browser: engine.name(), version: browser.version(), headed: values.headed,
    layouts, coldDesktop, beforeSelectionAfterResizes, delayedTitle, brutusEars, nlSpeech, deSpeech, visited,
    savedDutchPlayer: saved.profiles[saved.selectedSlot].name,
  }, null, 2) + '\n');
  console.log(values.browser + ': responsive targets, keyboard, touch, pad, mouse, remembered language and both menu greetings passed');
} finally {
  await browser?.close();
  await server.close();
}
