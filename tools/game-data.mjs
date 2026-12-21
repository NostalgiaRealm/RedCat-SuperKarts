// The original game files the recompiled race may read, and where each comes from. Shared by tools/build-manifest.mjs
// (public/game/files.json), tools/build-preload.mjs (public/game/preload.json) and tools/package.mjs (dist/site/data/).
//
// The race runs in the installation's data folder (docs/host.md, "Process and files"): the files of the CD's
// data\Game folder and the archives of its data folder (rc.img/rc.ind, rcs.img/rcs.ind), side by side. The
// installation copy (SUPERKARTS_DATA; default the Wine installation inside the SuperKarts reconstruction) is that
// folder after the original ran under Wine, which wrote two of them: debug.txt (DirectDraw's "could not set display
// mode", appended by the race) and race.ini (rewritten by rcskmenu.dat). So every file is taken from the CD copy
// (SUPERKARTS_DISC; default ../RedCat Superkarts/evidence/native/runtime/disc/data, compared 2026-11-25: all equal to
// the installation's except race.ini) under the installation's name, and a file the CD lacks is left out (debug.txt).
// Without a CD copy the installation's own files are taken, debug.txt still left out.
// Left out as well: the programs (RCSK.exe, rcskspel.dat, rcskmenu.dat, RCMovie.dat, SMACKW32.DLL), the help (RCSK.HLP,
// RCSK.cnt) and the menu's folders (gfx/, ini/, Players/): the race reads none of them (evidence/headless/files-read.txt).
//
// RANGED: the packed archives, read in pieces (an index .ind of member names and offsets, the race seeks into the
// .img): the browser fetches the byte ranges a race reads (source/web/game-files.js) and never gets a .gz copy of them
// (a server's gzip_static would answer a Range request with bytes of the .gz).
import { existsSync, readdirSync, readFileSync, statSync } from 'node:fs';
import { join, dirname } from 'node:path';
import { fileURLToPath } from 'node:url';
import { EDITIONS } from './editions.mjs';

export const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const STORE = join(ROOT, 'game-data');

/**
 * The race files from game-data/ when it is restored (tools/game-data-store.mjs), else null: the Dutch ones under
 * game-data/nl/; an edition's own under game-data/<id>/, the ones it shares from game-data/nl/ (public/game/<id>/
 * share.json) and its archives as restore rebuilt them in game-data/<id>/.
 */
function storeRaceFiles(edition) {
  const listOf = (dir) => {
    const sums = join(dir, 'SHA256SUMS');
    if (!existsSync(sums)) return null;
    return readFileSync(sums, 'utf8').trim().split('\n').map((l) => l.slice(66)).filter((n) => !/\.part-\d+$/.test(n) && !/\.delta$/.test(n));
  };
  const nlNames = listOf(join(STORE, 'nl'));
  if (!nlNames) return null;
  const at = (p) => (existsSync(p) ? { size: statSync(p).size, from: p } : null);
  if (edition === 'nl') {
    const files = nlNames.sort().map((name) => ({ name, ...at(join(STORE, 'nl', name)) }));
    return files.every((f) => f.from) ? { files, data: null, disc: null, store: join(STORE, 'nl') } : null;
  }
  const dir = join(STORE, edition), shareFile = join(ROOT, 'public', EDITIONS[edition].game, 'share.json');
  if (!listOf(dir) || !existsSync(shareFile)) return null;
  const share = JSON.parse(readFileSync(shareFile, 'utf8'));
  const files = nlNames.sort().map((name) => ({ name, ...at(share.files[name] ? join(STORE, 'nl', share.files[name]) : join(dir, name)) }));
  return files.every((f) => f.from) ? { files, data: null, disc: null, store: dir } : null;
}
const JS = join(ROOT, '..', 'RedCat Superkarts');
export const DEFAULT_DATA = join(JS, 'evidence', 'native', 'runtime', 'wineprefix', 'drive_c', 'Program Files (x86)', 'Davilex', 'RedCat Super Karts', 'data');
export const DEFAULT_DISC = join(JS, 'evidence', 'native', 'runtime', 'disc', 'data');
export const RANGED = /\.img$/i;
export const PAGE = 16384;           // the unit of a ranged file the browser fetches and keeps (preload.json counts in it)
const SKIP = /^(rcsk\.exe|rcskspel\.dat|rcskmenu\.dat|rcmovie\.dat|smackw32\.dll|rcsk\.hlp|rcsk\.cnt|rcsk\.gid|debug\.txt)$/i;

/**
 * [{ name, size, from }] sorted by name: the files of files.json and of the package's data/. edition 'de': the German
 * disc's files under the same names (tools/editions.mjs): there is no German installation, and the CD holds two files
 * the installer leaves out (rcs.chk, redcat.cmp), so the Dutch installation's list of names is taken and every file is
 * read from the German CD (checked 2026-12-11: the German CD has every one of those 89 names).
 */
export function raceFiles({ data = process.env.SUPERKARTS_DATA || DEFAULT_DATA, disc = process.env.SUPERKARTS_DISC || DEFAULT_DISC, edition = 'nl', store = !process.env.SUPERKARTS_DATA && !process.env.SUPERKARTS_DISC } = {}) {
  // the copy in git (tools/game-data-store.mjs, restored by npm ci) first: the same bytes, checked by SHA-256
  if (store) {
    const fromStore = storeRaceFiles(edition);
    if (fromStore) return fromStore;
  }
  if (edition !== 'nl') {
    const de = EDITIONS[edition];
    const names = raceFiles({ data, disc }).files.map((f) => f.name);
    const onCd = new Map();
    for (const dir of [join(de.disc, 'game'), join(de.disc, 'Game'), de.disc]) {
      if (!existsSync(dir)) continue;
      for (const n of readdirSync(dir)) { const p = join(dir, n); if (!onCd.has(n.toLowerCase()) && statSync(p).isFile()) onCd.set(n.toLowerCase(), p); }
    }
    if (!onCd.size) throw new Error('the ' + de.name + ' CD copy was not found at ' + de.disc + ' (SUPERKARTS_DISC_DE)');
    const files = names.map((name) => { const from = onCd.get(name.toLowerCase()); if (!from) throw new Error(name + ' is not on the ' + de.name + ' CD'); return { name, size: statSync(from).size, from }; });
    return { files, data: null, disc: de.disc };
  }
  if (!existsSync(data)) throw new Error('the game files were not found at ' + data + ' (SUPERKARTS_DATA)');
  const onDisc = new Map();
  for (const dir of [join(disc, 'Game'), disc]) {
    if (!existsSync(dir)) continue;
    for (const n of readdirSync(dir)) { const p = join(dir, n); if (!onDisc.has(n.toLowerCase()) && statSync(p).isFile()) onDisc.set(n.toLowerCase(), p); }
  }
  const files = [];
  for (const name of readdirSync(data).sort()) {
    const own = join(data, name);
    if (!statSync(own).isFile() || SKIP.test(name)) continue;
    const from = onDisc.size ? onDisc.get(name.toLowerCase()) : own;
    if (!from) continue;
    files.push({ name, size: statSync(from).size, from });
  }
  return { files, data, disc: onDisc.size ? disc : null };
}
