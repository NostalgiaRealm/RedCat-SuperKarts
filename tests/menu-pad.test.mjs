// The menu's pad (source/menu/input.js InputController.poll): Square (Xbox X, standard button 2) reaches the menu as
// 'Skip' once per press (the intro's skip, source/main.js menuKey); A is Enter, B is the pause/back action.
import test from 'node:test';
import assert from 'node:assert/strict';
import { InputController } from '../source/menu/input.js';

function rig() {
  const target = () => ({ addEventListener() {} });
  const pad = { id: 'test', connected: true, mapping: 'standard', axes: [0, 0], buttons: Array.from({ length: 17 }, () => ({ value: 0 })) };
  const win = { ...target(), document: target(), navigator: { getGamepads: () => [pad] } };
  const menu = [], pause = [];
  const input = new InputController({ onMenu: (k, s) => menu.push([k, s]), onPause: (r) => pause.push(r ?? 'back'), window: win });
  const press = (n, v = 1) => { pad.buttons[n].value = v; input.poll(0); };
  return { menu, pause, press };
}

test('Square is Skip, once per press; held, it does not repeat', () => {
  const r = rig();
  r.press(2); r.press(2); r.press(2, 0); r.press(2);
  assert.deepEqual(r.menu, [['Skip', 'pad'], ['Skip', 'pad']]);
  assert.deepEqual(r.pause, []);
});

test('A stays Enter and B the back action', () => {
  const r = rig();
  r.press(0); r.press(0, 0); r.press(1);
  assert.deepEqual(r.menu, [['Enter', 'pad']]);
  assert.deepEqual(r.pause, ['back']);
});
