#!/usr/bin/env node
// An edition's menu assets from its CD, with the JS reconstruction's asset pipeline (its tools/prepare.mjs steps, copied
// here as tools/editions/*: prepare-assets.py, native-menu-resources.py, prepare-ui.mjs, prepare-icon.py,
// prepare-menu-regions.py, prepare-help.py; same conversions and settings). The JS port's public/assets were made from an
// installation; this makes one from the CD the way the disc's own setup.exe does (a Wise installer; its script, read
// from the German setup.exe on 2026-12-11, copies data\Game\* to data\, data\gfx\* and data\ini\* (every file, the
// German "DU brief.dat" and "DU shellimg.dat" under those names), data\rc.img/.ind and data\rcs.img/.ind, the readme
// help to the folder itself, and makes data\Players; it leaves data\shellsnd, rcs.CHK, redcat.cmp and RCSK.GID on the CD.
// The Dutch installation's INSTALL.LOG lists the same copies). The installation here is a folder of symbolic links to
// the CD's files, below --work; nothing is written beside the CD or into the JS port's folder.
//
// Then the part the recomp's menu uses (the same choice as tools/build-assets.mjs) goes to --out, the JS port's
// public/assets layout. For the German edition (public/assets-de) a file with the same bytes as the Dutch one at the
// same path in public/assets (a movie: from the same .mpg) is left out and named in shared.json ({ paths: [...] }, paths below assets/; source/edition.js
// takes those from assets/). Two exceptions: ui/forms.json is not written (it is made separately; the one made here
// stays in --work, and is compared), and help/ is always complete, because its topics' HTML names its pictures by page
// path (prepare-help.py --url-prefix assets-de/help/).
//
//   node tools/editions/build-edition.mjs --edition de|nl --work DIR [--disc DIR] [--out DIR] [--skip-media]
//   (--disc: the CD copy, default ../RedCat Superkarts/evidence/native/runtime/disc-de or disc; --out: default
//   public/assets-de for de; nl needs one, and public/assets is refused. PYTHON: a python3 with Pillow and pefile;
//   ffmpeg/ffprobe on PATH; HELPDECO: helpdeco, default the JS port's work/helpdeco/gcc/helpdeco)
import { spawnSync } from 'node:child_process';
import { existsSync, mkdirSync, readdirSync, statSync, symlinkSync, rmSync, readFileSync, writeFileSync, copyFileSync } from 'node:fs';
import { join, dirname, relative, resolve } from 'node:path';
import { fileURLToPath } from 'node:url';

const HERE = dirname(fileURLToPath(import.meta.url));
const ROOT = join(HERE, '..', '..');
const JS = join(ROOT, '..', 'RedCat Superkarts');
const RUNTIME = join(JS, 'evidence', 'native', 'runtime');
const opt = (name, def) => { const k = process.argv.indexOf('--' + name); return k < 0 ? def : process.argv[k + 1]; };
const EDITION = opt('edition', 'de');
if (!['de', 'nl'].includes(EDITION)) throw new Error('--edition de or nl');
const DISC = resolve(opt('disc', join(RUNTIME, EDITION === 'de' ? 'disc-de' : 'disc')));
const WORK = opt('work');
if (!WORK) throw new Error('--work DIR is needed (a scratch folder)');
const OUT = resolve(opt('out', EDITION === 'de' ? join(ROOT, 'public', 'assets-de') : ''));
if (!opt('out') && EDITION !== 'de') throw new Error('--out DIR is needed for nl');
if (OUT === resolve(ROOT, 'public', 'assets')) throw new Error('public/assets is the Dutch assets (tools/build-assets.mjs); not written here');
const DUTCH = join(ROOT, 'public', 'assets');
const PYTHON = process.env.PYTHON || 'python3';
const HELPDECO = process.env.HELPDECO || join(JS, 'work', 'helpdeco', 'gcc', 'helpdeco');
// What the JSON records for the sources. Dutch: the places the JS port's public/assets were made from, so the result
// can be compared with them byte for byte. German: the CD copy, as the project names it.
const LABELS = EDITION === 'nl'
  ? { installation: '/home/rick/Games/redcat-superkarts/drive_c/Program Files (x86)/Davilex/RedCat Super Karts',
      cd: '/home/rick/Games/UnpackedISO/RedCat Superkarts/RedCat Superkarts' }
  : { installation: 'RCKARTDE installed (tools/editions/build-edition.mjs from evidence/native/runtime/disc-de)',
      cd: 'evidence/native/runtime/disc-de (RCKARTDE)' };

const run = (cmd, args) => {
  console.log('> ' + [cmd, ...args].map((a) => (/\s/.test(a) ? JSON.stringify(a) : a)).join(' '));
  const r = spawnSync(cmd, args, { stdio: 'inherit', cwd: ROOT, env: { ...process.env, PYTHONDONTWRITEBYTECODE: '1' } });
  if (r.error) throw r.error;
  if (r.status !== 0) process.exit(r.status || 1);
};
const files = (dir) => readdirSync(dir).filter((n) => statSync(join(dir, n)).isFile());
const pick = (dir, name) => { const n = readdirSync(dir).find((x) => x.toLowerCase() === name.toLowerCase()); if (!n) throw new Error(`${name} not in ${dir}`); return join(dir, n); };

// --- the installation, as setup.exe lays it out ------------------------------------------------------------------
const INSTALL = join(resolve(WORK), 'installation', 'RedCat Super Karts');
rmSync(join(resolve(WORK), 'installation'), { recursive: true, force: true });
const DATA = join(INSTALL, 'data');
mkdirSync(join(DATA, 'gfx'), { recursive: true }); mkdirSync(join(DATA, 'ini'), { recursive: true }); mkdirSync(join(DATA, 'Players'));
const cdData = pick(DISC, 'data'), cdGame = pick(cdData, 'game');
const link = (from, to) => symlinkSync(from, to);
for (const n of files(cdGame)) if (n.toLowerCase() !== 'rcsk.gid') link(join(cdGame, n), join(DATA, n));
for (const sub of ['gfx', 'ini']) { const d = pick(cdData, sub); for (const n of files(d)) link(join(d, n), join(DATA, sub, n)); }
for (const n of ['rc.img', 'rc.ind', 'rcs.img', 'rcs.ind']) link(pick(cdData, n), join(DATA, n.toLowerCase()));
for (const n of files(DISC)) if (/^(leesmij|liesmich)\.(hlp|cnt)$/i.test(n)) link(join(DISC, n), join(INSTALL, n));
console.log(`installation: ${relative(ROOT, INSTALL)} (links to ${DISC})`);

// --- the JS port's pipeline into --work/assets ------------------------------------------------------------------
const W = (p) => join(resolve(WORK), p);
const ASSETS = W('assets');
// a fresh run, but for the movies: prepare-assets.py converts one again only when its .mpg's SHA-256 changed
if (existsSync(ASSETS)) for (const n of readdirSync(ASSETS)) if (n !== 'media') rmSync(join(ASSETS, n), { recursive: true, force: true });
run(PYTHON, ['-B', join(HERE, 'prepare-assets.py'), '--installation', INSTALL, '--cd', DISC, '--output', ASSETS, '--raw', W('raw/extracted'),
  '--inventory', W('asset-inventory.json'), '--label-installation', LABELS.installation, '--label-cd', LABELS.cd,
  ...(process.argv.includes('--skip-media') ? ['--skip-media'] : [])]);
rmSync(W('menu-resources'), { recursive: true, force: true });
run(PYTHON, ['-B', join(HERE, 'native-menu-resources.py'), '--source', join(DATA, 'rcskmenu.dat'), '--output', W('menu-resources')]);
run(process.execPath, [join(HERE, 'prepare-ui.mjs'), W('menu-resources'), join(ASSETS, 'ui'), join(DATA, 'rcskmenu.dat'), EDITION === 'de' ? '21' : '20']);
run(PYTHON, ['-B', join(HERE, 'prepare-icon.py'), '--source', pick(DATA, 'RCSK.exe'), '--output', join(ASSETS, 'ui'),
  '--label', LABELS.installation + '/data/' + relative(DATA, pick(DATA, 'RCSK.exe'))]);
run(PYTHON, ['-B', join(HERE, 'prepare-menu-regions.py'), '--source', DATA, '--forms', join(ASSETS, 'ui', 'forms.json'), '--output', ASSETS,
  '--label', LABELS.installation + '/data']);
run(PYTHON, ['-B', join(HERE, 'prepare-help.py'), '--source', pick(DATA, 'RCSK.HLP'), '--helpdeco', HELPDECO, '--raw', W('raw/help'),
  '--output', join(ASSETS, 'help'), '--validation', W('help-validation.json'), '--label', LABELS.installation + '/data/' + relative(DATA, pick(DATA, 'RCSK.HLP')),
  '--url-prefix', EDITION === 'de' ? 'assets-de/help/' : 'assets/help/']);

// --- the part the menu uses (tools/build-assets.mjs's choice) -----------------------------------------------------
const walk = (dir, rel = '') => readdirSync(join(ASSETS, dir, rel)).sort().flatMap((n) => { const r = rel ? rel + '/' + n : n; return statSync(join(ASSETS, dir, r)).isDirectory() ? walk(dir, r) : [dir + '/' + r]; });
const json = (rel) => JSON.parse(readFileSync(join(ASSETS, rel), 'utf8'));
const want = new Set(['config.json', 'manifest.json', 'fonts/comic.ttf', 'fonts/comicbd.ttf']);
for (const dir of ['menu', 'ui', 'help']) for (const f of walk(dir)) want.add(f);
for (const f of walk('media')) if (/\.mp4$/i.test(f)) want.add(f);
const manifest = json('manifest.json'), config = json('config.json');
const silent = [];
const viaManifest = (table, name) => { const e = manifest[table] && manifest[table][name.toLowerCase()]; if (e) want.add(e.file); else silent.push(`${table}:${name}`); };
const samples = new Set(Object.values(config['ini/soundset.dat'].generic_samples || {}));
for (const f of ['rc_snd.dat', 'wk_snd.dat', 'br_snd.dat', 'mx_snd.dat']) for (const s of Object.values(config['ini/' + f].sample_set || {})) samples.add(s);
for (const s of samples) if (s) viaManifest('audio', s);
for (let c = 0; c < 6; c++) for (const ch of 'abcd') viaManifest('images', `e0${c}_${ch}_hi.tga`);
for (let k = 1; k <= 7; k++) viaManifest('images', `image_0${k}.tga`);
// the page's own touch art (index.html): this project's, the same for every edition
const touch = existsSync(join(DUTCH, 'touch')) ? readdirSync(join(DUTCH, 'touch'), { recursive: true }).map(String).filter((r) => statSync(join(DUTCH, 'touch', r)).isFile()).map((r) => 'touch/' + r) : [];

const same = (a, b) => existsSync(b) && statSync(a).size === statSync(b).size && readFileSync(a).equals(readFileSync(b));
// A movie converted from the same .mpg bytes with the same settings counts as the same: ffmpeg does not make the same
// bytes in every version (the Dutch ones were made with FFmpeg 8 (Lavf62); FFmpeg 9 gives the same H.264 stream, other AAC)
const dutchMovies = existsSync(join(DUTCH, 'manifest.json')) ? JSON.parse(readFileSync(join(DUTCH, 'manifest.json'), 'utf8')).movies || {} : {};
const sameMovie = (rel) => { const m = /^media\/(.+)\.mp4$/.exec(rel); const own = m && manifest.movies?.[m[1]], nl = m && dutchMovies[m[1]];
  return Boolean(own && nl && own.sha256 === nl.sha256 && nl.file === rel && existsSync(join(DUTCH, rel))); };
const shared = [], written = [], kept = [];
let bytes = 0;
for (const rel of [...want].sort()) {
  const src = join(ASSETS, rel);
  if (!existsSync(src)) throw new Error('the pipeline made no ' + rel);
  if (EDITION === 'de' && rel === 'ui/forms.json') { kept.push(rel); continue; }
  if (EDITION === 'de' && !rel.startsWith('help/') && (same(src, join(DUTCH, rel)) || sameMovie(rel))) { shared.push(rel); continue; }
  mkdirSync(dirname(join(OUT, rel)), { recursive: true });
  copyFileSync(src, join(OUT, rel));
  written.push(rel); bytes += statSync(src).size;
}
if (EDITION === 'de') {
  shared.push(...touch);
  writeFileSync(join(OUT, 'shared.json'), JSON.stringify({
    about: 'Paths below assets/ that the German edition takes from the Dutch assets (the same bytes; a movie: converted from the same .mpg); every other path the menu loads is in assets-de/. ui/forms.json is made separately. tools/editions/build-edition.mjs',
    paths: shared.sort() }, null, 1) + '\n');
}
// nothing in --out is deleted (other files there are other tools'); one not chosen now is reported
const listed = new Set([...written, 'shared.json', 'ui/forms.json']);
const stale = existsSync(OUT) ? readdirSync(OUT, { recursive: true }).map(String).filter((r) => statSync(join(OUT, r)).isFile() && !listed.has(r)) : [];
if (stale.length) console.log('in ' + OUT + ' but not chosen now (left): ' + stale.join(' '));
writeFileSync(W('selection.json'), JSON.stringify({ edition: EDITION, written, shared, kept, silent }, null, 1) + '\n');
console.log(`${want.size} files the menu uses: ${written.length} written to ${relative(ROOT, OUT) || OUT} (${(bytes / 1048576).toFixed(1)} MB), ${shared.length} shared with assets/${kept.length ? ', not written: ' + kept.join(' ') : ''}`);
if (silent.length) console.log('named by the original but not among the converted assets (silent, as in the Dutch edition): ' + silent.join(' '));
