// The language chooser, before anything else of the game, as Alex Builds His Farm has it (its public/index.html
// #chooser and source/web/main.js): the game's picture, its title, "choose your language" with every edition in its own
// language, and Play. The choice is remembered (rcsk.language.v1) and comes first the next time; before any choice the
// browser's language decides (German: Deutsch, else Nederlands). Arrow keys or a pad's stick or D-pad move between the
// languages, Enter, Space, Play or a pad's A/Cross starts; in the menus the 文 / A button comes back here (a fresh start:
// every edition's menu, race files and saves load anew). Development: ?lang=nl|de starts that edition without the
// chooser, and ?skipIntro or ?drive (the checks) start the remembered one without it.
import { EDITIONS, useEdition, retargetStyles } from './edition.js';
// the port's own texts on the page (touch controls, movie buttons) in the chosen edition's language
import { localizePage } from './locale.js';
import { preloadScripts } from './web/fetch-gate.js';

const $ = (id) => document.getElementById(id);
const TEXT = {
  nl: { title: 'RedCat SuperKarts', choose: 'Kies je taal', play: 'Spelen', language: 'Taal' },
  de: { title: 'RedCat SuperKarts', choose: 'Sprache auswählen', play: 'Spielen', language: 'Sprache' },
};
const KEY = 'rcsk.language.v1';
const read = () => { try { return JSON.parse(localStorage.getItem(KEY)); } catch (e) { return null; } };
const save = (id) => { try { localStorage.setItem(KEY, JSON.stringify(id)); } catch (e) { /* private window */ } };
const preferred = (navigator.languages || []).map((s) => s.slice(0, 2).toLowerCase()).find((k) => EDITIONS[k]) || 'nl';
let lang = EDITIONS[read()] ? read() : preferred;
const params = new URLSearchParams(location.search);

// the picture: the edition's own loading screen of its own country (Nederland on the Dutch disc, Deutschland on the
// German one), zoomed onto the kart
const ART = { nl: 'assets/textures/e00_a_hi.tga.png', de: 'assets-de/textures/e01_a_hi.tga.png' };
function localized() {
  const t = TEXT[lang];
  const art = document.querySelector('#chooser .art img');
  if (art && !art.src.endsWith(ART[lang])) art.src = ART[lang];
  document.documentElement.lang = EDITIONS[lang].html;
  $('chooser-title').textContent = t.title;
  $('chooser-prompt').textContent = t.choose;
  $('chooser-play').firstChild.textContent = t.play + ' ';
  $('language-switch').title = t.language; $('language-switch').setAttribute('aria-label', t.language);
}

let started = false;
async function start() {
  if (started) return;
  started = true;
  save(lang);
  $('chooser').hidden = true;
  await useEdition(lang);
  retargetStyles();
  localizePage();
  $('app').hidden = false;
  // the menu's script files through the fetch gate first: a busy server's refusal of an import is not retried
  // (fetch-gate.js preloadScripts; a package lists them in bundles.json)
  await preloadScripts(new URL('.', import.meta.url), ['main.js']).catch((e) => console.warn(e));
  await import('./main.js');
  watchSwitch();
}

// the 文 / A button: in the menus only (not over a race, the intro or a movie), back to the chooser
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

if (params.has('lang') && EDITIONS[params.get('lang')]) { lang = params.get('lang'); localized(); start(); }
else if (params.has('skipIntro') || params.has('drive')) { localized(); start(); }
else {
  for (const [k, e] of Object.entries(EDITIONS)) {
    const label = document.createElement('label'), input = document.createElement('input'), span = document.createElement('span');
    label.className = 'language'; input.type = 'radio'; input.name = 'language'; input.value = k; input.checked = k === lang; span.lang = e.html; span.textContent = e.name;
    input.addEventListener('change', () => { lang = k; localized(); });
    label.append(input, span); $('chooser-options').append(label);
  }
  localized();
  $('chooser').hidden = false;
  $('chooser-play').onclick = start;
  $('chooser-play').focus();
  // a pad, as Alex's ControllerNavigation does on its chooser: stick or D-pad moves (two columns), A/Cross plays
  const options = () => [...document.querySelectorAll('#chooser-options input')];
  let was = { x: 0, y: 0, a: false };
  const poll = () => {
    if (started) return;
    const pad = [...(navigator.getGamepads ? navigator.getGamepads() : [])].find((p) => p && p.connected);
    if (pad) {
      const b = (n) => !!pad.buttons[n] && pad.buttons[n].pressed;
      const x = b(14) || pad.axes[0] < -0.5 ? -1 : b(15) || pad.axes[0] > 0.5 ? 1 : 0;
      const y = b(12) || pad.axes[1] < -0.5 ? -1 : b(13) || pad.axes[1] > 0.5 ? 1 : 0;
      const list = options(), i = list.findIndex((o) => o.checked);
      if ((x && x !== was.x) || (y && y !== was.y)) {
        const j = x ? (i ^ 1) % list.length : (i + 2 * y + list.length) % list.length;
        if (list[j]) { list[j].click(); list[j].focus(); }
      }
      if (b(0) && !was.a) start();
      was = { x, y, a: b(0) };
    }
    requestAnimationFrame(poll);
  };
  requestAnimationFrame(poll);
}
