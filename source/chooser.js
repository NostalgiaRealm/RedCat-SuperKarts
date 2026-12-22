// Pick a kart to launch its edition. Deep links and the driving checks bypass the grid.
import { EDITIONS, useEdition, retargetStyles } from './edition.js';
import { localizePage } from './locale.js';
import { preloadScripts } from './web/fetch-gate.js';

const $ = (id) => document.getElementById(id);
const KEY = 'rcsk.language.v1';

function preferredLanguage() {
  try {
    const saved = JSON.parse(localStorage.getItem(KEY));
    if (Object.hasOwn(EDITIONS, saved)) return saved;
  } catch { /* Storage is optional. */ }
  return (navigator.languages || []).map((s) => s.slice(0, 2).toLowerCase()).find((id) => Object.hasOwn(EDITIONS, id)) || 'nl';
}

let started = false;
async function start(lang) {
  if (started) return;
  started = true;
  try { localStorage.setItem(KEY, JSON.stringify(lang)); } catch { /* Private window. */ }
  const grid = $('chooser');
  if (!grid.hidden) {
    grid.dataset.launching = lang;
    const prompt = $('chooser-prompt');
    prompt.lang = lang;
    prompt.textContent = lang === 'de' ? 'Spiel wird geladen…' : 'Spel laden…';
  }
  await useEdition(lang);
  retargetStyles();
  localizePage();
  const switchButton = $('language-switch');
  switchButton.title = lang === 'de' ? 'Sprache' : 'Taal';
  switchButton.setAttribute('aria-label', switchButton.title);
  $('app').hidden = false;
  await preloadScripts(new URL('.', import.meta.url), ['main.js']).catch((e) => console.warn(e));
  await import('./main.js');
  grid.hidden = true;
  watchSwitch();
}

// The menu button returns to the grid by reloading the shell and its edition-specific data.
function watchSwitch() {
  const b = $('language-switch');
  b.onclick = () => { location.href = location.pathname; };
  const tick = () => {
    const show = $('game').hidden && $('intro').hidden && !!document.querySelector('#screen [data-form], #screen .menu');
    if (b.hidden === show) b.hidden = !show;
    requestAnimationFrame(tick);
  };
  requestAnimationFrame(tick);
}

function showChooser(preferred) {
  const grid = $('chooser');
  const buttons = [...$('chooser-options').querySelectorAll('[data-edition]')];
  for (const button of buttons) {
    button.addEventListener('click', () => start(button.dataset.edition));
  }
  // Resolve the title beside the versioned module, including in an offline desktop package.
  grid.querySelector('.grid-title').src = new URL('./chooser-art/title.webp', import.meta.url);
  document.documentElement.lang = EDITIONS[preferred].html;
  grid.hidden = false;
  buttons.find((b) => b.dataset.edition === preferred).focus({ preventScroll: true });

  function move(direction) {
    const index = buttons.indexOf(document.activeElement);
    buttons[(index + direction + buttons.length) % buttons.length].focus();
  }
  const arrows = { ArrowLeft: -1, ArrowUp: -1, ArrowRight: 1, ArrowDown: 1 };
  grid.addEventListener('keydown', (event) => {
    if (!Object.hasOwn(arrows, event.key)) return;
    event.preventDefault();
    if (!event.repeat) move(arrows[event.key]);
  });

  // One movement per stick/D-pad deflection. A/Cross activates the focused kart.
  let previousDirection = 0, previousA = false;
  function poll() {
    if (started) return;
    const pad = Array.from(navigator.getGamepads?.() || []).find((p) => p?.connected);
    if (pad) {
      const down = (n) => pad.buttons[n]?.pressed;
      let direction = 0;
      if (down(14) || down(12) || pad.axes[0] < -0.5 || pad.axes[1] < -0.5) direction = -1;
      else if (down(15) || down(13) || pad.axes[0] > 0.5 || pad.axes[1] > 0.5) direction = 1;
      if (direction && direction !== previousDirection) move(direction);
      if (down(0) && !previousA) {
        const focused = buttons.includes(document.activeElement) ? document.activeElement : buttons.find((b) => b.dataset.edition === preferred);
        focused.click();
      }
      previousDirection = direction;
      previousA = down(0);
    } else {
      previousDirection = 0;
      previousA = false;
    }
    requestAnimationFrame(poll);
  }
  requestAnimationFrame(poll);
}

const params = new URLSearchParams(location.search);
if (Object.hasOwn(EDITIONS, params.get('lang'))) start(params.get('lang'));
else if (params.has('skipIntro') || params.has('drive')) start(preferredLanguage());
else showChooser(preferredLanguage());
