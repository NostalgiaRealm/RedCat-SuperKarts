// The edition a page plays (tools/editions.mjs has the same table for the tools): the Dutch one (the KART disc) or the
// German one (RCKARTDE). The language chooser (source/chooser.js) picks it before the menu starts, as Alex Builds His
// Farm's chooser does; source/main.js and the menu ask here for their paths, texts and storage.
//   assets  where the menu's assets are: public/assets, or public/assets-de with the paths its shared.json names still
//           taken from assets/ (identical files are kept once)
//   lang    shellang.ini's table (config.json 'ini/shellang.ini'.dutch / .german; _images beside it)
//   data, index, preload  the race's files and their lists (source/web/worker.js urls; the module is shared)
//   share   the files and archive pieces read from the Dutch data/ (tools/share-editions.mjs; 2.2.0)
//   saves   the prefix of this edition's saves in localStorage: the Dutch ones keep the keys they always had (shared with
//           the JS reconstruction at classic/), the German ones live apart (rcsk.de.*), as Alex keeps a save per language.
//           The settings (rcsk.settings.v1: keys, volumes, display) are shared by both, as Alex's display settings are.
import { fetchOk } from './web/fetch-gate.js';

export const EDITIONS = Object.freeze({
  nl: { id: 'nl', name: 'Nederlands', html: 'nl', lang: 'dutch', assets: 'assets/', data: 'data/', index: 'game/files.json', preload: 'game/preload.json', saves: 'rcsk.' },
  de: { id: 'de', name: 'Deutsch', html: 'de', lang: 'german', assets: 'assets-de/', data: 'data-de/', index: 'game/de/files.json', preload: 'game/de/preload.json', share: 'game/de/share.json', saves: 'rcsk.de.' },
});
let current = EDITIONS.nl;
let own = null;                 // null: every path is the edition's own; else the Set of paths taken from assets/
export const edition = () => current;

/** Sets the edition before the menu loads; fetches the German asset list. */
export async function useEdition(id) {
  current = EDITIONS[id] || EDITIONS.nl;
  own = null;
  if (current.assets !== 'assets/') {
    try {
      const r = await fetchOk(current.assets + 'shared.json', undefined, { accept: (x) => !/text\/html/i.test(x.headers.get('Content-Type') || '') });
      const j = await r.json(); own = new Set(Array.isArray(j) ? j : j.paths || j.shared || []);
    } catch (e) { /* none: every path the edition's own */ }
  }
  document.documentElement.lang = current.html;
  return current;
}

/** The page-relative path of a menu asset, rel below assets/ (e.g. 'menu/mn_0003x.png'). */
export const asset = (rel) => (current.assets === 'assets/' || (own && own.has(rel)) ? 'assets/' : current.assets) + rel;
/** 'assets/…' as the JS reconstruction's code writes it, for this edition. */
export const assetOf = (path) => (path.startsWith('assets/') ? asset(path.slice(7)) : path);

/**
 * The edition's saves: localStorage with the edition's prefix in place of 'rcsk.' for every key but the shared
 * settings. The menu's race-save.js, main.js and save-transfer.js take their storage here.
 */
const SHARED_KEYS = new Set(['rcsk.settings.v1', 'rcsk.language.v1']);
const mapKey = (k) => (current.saves === 'rcsk.' || SHARED_KEYS.has(k) || !k.startsWith('rcsk.') ? k : current.saves + k.slice(5));
export const saveStorage = () => {
  const ls = globalThis.localStorage;
  if (current.saves === 'rcsk.') return ls;
  return {
    getItem: (k) => ls.getItem(mapKey(k)),
    setItem: (k, v) => ls.setItem(mapKey(k), v),
    removeItem: (k) => ls.removeItem(mapKey(k)),
    // the edition's own keys, spelled as the Dutch ones (rcsk.race-save.v1 for rcsk.de.race-save.v1)
    get length() { return this.keys().length; },
    key(i) { return this.keys()[i] ?? null; },
    keys() {
      const out = [];
      for (let i = 0; i < ls.length; i++) { const k = ls.key(i); if (k && k.startsWith(current.saves)) out.push('rcsk.' + k.slice(current.saves.length)); else if (SHARED_KEYS.has(k)) out.push(k); }
      return out;
    },
  };
};

/** Re-points the style sheets' url(../assets/…) at the edition's assets (menu art, buttons, fonts). */
export function retargetStyles() {
  if (current.assets === 'assets/') return;
  const fix = (v) => v.replace(/url\((['"]?)((?:\.\.\/)?)assets\/([^'")]+)\1\)/g, (m, q, up, rel) => `url(${q}${up}${asset(rel)}${q})`);
  for (const sheet of document.styleSheets) {
    let rules;
    try { rules = sheet.cssRules; } catch (e) { continue; }
    const walk = (list) => {
      for (const rule of list) {
        if (rule.cssRules) walk(rule.cssRules);
        const st = rule.style;
        if (!st) continue;
        for (let i = 0; i < st.length; i++) {
          const p = st[i], v = st.getPropertyValue(p);
          if (v.includes('assets/')) { const w = fix(v); if (w !== v) st.setProperty(p, w, st.getPropertyPriority(p)); }
        }
      }
    };
    walk(rules);
  }
}
