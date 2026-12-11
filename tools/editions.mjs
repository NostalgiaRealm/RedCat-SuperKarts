// The game's editions: the Dutch one (the KART disc, v 1.0.0.17, 18 April 2000, the port's first) and the German one
// (RCKARTDE, v 1.0.0.8, 10 August 2000). Both run the same race program: rcskspel.dat, RCSK.exe, RCMovie.dat and
// SMACKW32.DLL are byte for byte the same on both discs, so one recompiled module (public/game/rcskspel.*) serves both.
// What differs is data: the race's files (the German rcs.img with its index and voices, language.ini and overlay.ini
// with German HUD texts, two time limits in track.ini, game.ini and SndGfx.ini settings), and the menu's art, voices,
// movies, help and texts (shellang.ini's German table). The menu program rcskmenu.dat is another build
// (original-source-de/menu-differences.md); the port runs the JS reconstruction of the menu for both.
//
// Per edition, what a page and the tools use (paths relative to the site, or to public/ in this project):
//   data   the race's files (the site's data folder; files.json's base)
//   game   the edition's files.json and preload.json (public/game/... : the module itself is shared, in public/game/)
//   assets the menu's assets (public/assets, public/assets-de with public/assets-de/shared.json naming the paths that
//          are the Dutch ones)
//   lang   shellang.ini's table and its _images key (config.json)
//   disc   the CD copy the race's files come from (SUPERKARTS_DISC, SUPERKARTS_DISC_DE)
import { join, dirname } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const RUNTIME = join(ROOT, '..', 'RedCat Superkarts', 'evidence', 'native', 'runtime');
export const EDITIONS = Object.freeze({
  nl: { id: 'nl', name: 'Nederlands', data: 'data/', game: 'game/', assets: 'assets/', lang: 'dutch', disc: process.env.SUPERKARTS_DISC || join(RUNTIME, 'disc', 'data') },
  de: { id: 'de', name: 'Deutsch', data: 'data-de/', game: 'game/de/', assets: 'assets-de/', lang: 'german', disc: process.env.SUPERKARTS_DISC_DE || join(RUNTIME, 'disc-de', 'data') },
});
export const edition = (id = 'nl') => { const e = EDITIONS[id]; if (!e) throw new Error('unknown edition ' + id + ' (nl, de)'); return e; };
/** --edition de on a command line (default nl). */
export const editionArg = (argv = process.argv) => { const k = argv.indexOf('--edition'); return edition(k < 0 ? 'nl' : argv[k + 1]); };
