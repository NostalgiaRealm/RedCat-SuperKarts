// node --test tests/fetch-gate.test.mjs
// The download gate's element retries (source/web/fetch-gate.js) when the page is being left: after beforeunload no
// <audio>, <img> or <video> is tried again and blobFor fetches nothing (after 2.2.0, W5 in docs/functional-parity.md: WebKit
// stops a menu sound's load at the start of a navigation and reports it as an error; the retry's download, cancelled by
// the same navigation, was logged as "Fetch API cannot load ... due to access control checks"). Before beforeunload
// and a few seconds after it (a navigation called off) the retries work as before.
import test from 'node:test';
import assert from 'node:assert/strict';

const listeners = {};
const fetched = [];
globalThis.document = { baseURI: 'https://games.example/redcatsuperkarts/' };
globalThis.location = { origin: 'https://games.example' };
globalThis.addEventListener = (type, fn) => { (listeners[type] ||= []).push(fn); };
globalThis.fetch = async (url) => { fetched.push(String(url)); return new Response(new Uint8Array([1, 2, 3]), { status: 200 }); };
const gate = await import('../source/web/fetch-gate.js');

const root = { handler: null, addEventListener(type, fn) { if (type === 'error') this.handler = fn; } };
gate.retryElements(root);
const audio = (src) => ({ tagName: 'AUDIO', currentSrc: src, dataset: {}, getAttribute: () => src, src, load() { this.loaded = true; } });
const settle = () => new Promise((r) => setTimeout(r, 20));

test('a failed menu sound comes through the gate while the page stays', async () => {
  const el = audio('https://games.example/redcatsuperkarts/assets/audio/mn_hm01.wav');
  root.handler({ target: el });
  await settle();
  assert.deepEqual(fetched, ['https://games.example/redcatsuperkarts/assets/audio/mn_hm01.wav']);
  assert.match(el.src, /^blob:/);
  assert.equal(el.loaded, true);
  assert.equal(gate.leaving(), false);
});

test('after beforeunload nothing is fetched again, then the retries come back', async () => {
  const now = Date.now;
  try {
    fetched.length = 0;
    for (const fn of listeners.beforeunload || []) fn();
    assert.equal(gate.leaving(), true);
    const el = audio('https://games.example/redcatsuperkarts/assets/audio/mn_hm02.wav');
    root.handler({ target: el });
    await assert.rejects(gate.blobFor('assets/audio/mn_hm02.wav'), /being left/);
    await settle();
    assert.deepEqual(fetched, [], 'no download during the navigation');
    assert.equal(el.dataset.gateTries, undefined, 'the element was not counted as tried');
    // a navigation called off: five seconds later the gate retries again
    const t = now();
    Date.now = () => t + 5001;
    assert.equal(gate.leaving(), false);
    const b = await gate.blobFor('assets/audio/mn_hm02.wav');
    assert.match(b, /^blob:/);
    assert.deepEqual(fetched, ['https://games.example/redcatsuperkarts/assets/audio/mn_hm02.wav']);
  } finally { Date.now = now; }
});
