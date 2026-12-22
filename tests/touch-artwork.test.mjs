import test from 'node:test';
import assert from 'node:assert/strict';
import { TouchControls } from '../source/input/touch.js';

test('showing the controls after a failed race reloads only broken artwork once', () => {
  function image(name, complete, width) {
    return {
      complete, naturalWidth: width, dataset: { gateTries: '3' }, requests: [],
      getAttribute: () => name, set src(value) { this.requests.push(value); },
    };
  }
  const failed = image('wheel.svg', true, 0);
  const loaded = image('pedal.svg', true, 200);
  const pending = image('bonus.png', false, 0);
  const controls = Object.assign(Object.create(TouchControls.prototype), {
    root: { hidden: true, querySelectorAll: () => [failed, loaded, pending] },
    state: () => ({ waiting: false }), inert: false,
  });
  controls.update(true);
  controls.update(true);
  assert.deepEqual(failed.requests, ['wheel.svg']);
  assert.equal(failed.dataset.gateTries, undefined);
  assert.deepEqual(loaded.requests, []);
  assert.deepEqual(pending.requests, []);
});
