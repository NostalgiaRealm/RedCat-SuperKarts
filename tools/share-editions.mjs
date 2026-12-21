#!/usr/bin/env node
// Stores the race files the German edition shares with the Dutch one once (the shared rule game-languages.md, "Share
// game data across editions"). Both discs carry the same 89 race files under the same names; most are byte for byte
// the same, and the packed archives (rcs.img with rcs.ind, rc.img with rc.ind) hold the same members at other offsets
// beside the German speech and the textures with German words.
//
//   whole files   a German file with the SHA-256 of a Dutch one is read from data/ (the Dutch copy)
//   archives      every member (rcs.ind: u16 count, then 20-byte name + u32 offset each; rc.ind: u16 count, then u32
//                 offsets; a member runs to the
//                 next offset, the last to the end) is compared by SHA-256 with the Dutch members: a German member that
//                 a Dutch one equals is read from the Dutch archive at that member's offset, the rest (and any bytes
//                 between members) is written once to <name>.delta, in order. Neighbouring pieces from one source in
//                 order become one segment.
// Every German archive is then rebuilt from the Dutch archive and its delta and must have the German file's SHA-256
// (and every whole file its Dutch twin's), or this tool fails.
//
// Writes public/game/de/share.json (the mapping, tracked: source/web/game-files.js reads it in the browser) and
// work/editions/de/<name>.delta (the German-only bytes; tools/package.mjs puts them in data-de/, tools/serve.mjs serves
// them), and prints the sizes with and without sharing.
//   node tools/share-editions.mjs [--edition de] [--check]   (--check: rebuild and compare only, write nothing)
import fs from 'node:fs';
import path from 'node:path';
import { createHash } from 'node:crypto';
import { ROOT, raceFiles, RANGED } from './game-data.mjs';
import { EDITIONS } from './editions.mjs';

const args = process.argv.slice(2);
const opt = (n, d) => { const k = args.indexOf('--' + n); return k >= 0 ? args[k + 1] : d; };
const onlyCheck = args.includes('--check');
const id = opt('edition', 'de');
const ed = EDITIONS[id];
if (!ed || id === 'nl') { console.error('share-editions: --edition must be another edition than nl'); process.exit(1); }
const OUT_DIR = path.join(ROOT, 'work', 'editions', id);
const SHARE = path.join(ROOT, 'public', ed.game, 'share.json');
const sha = (b) => createHash('sha256').update(b).digest('hex');
const mb = (n) => (n / 1048576).toFixed(1) + ' MB';

// from the CD copies (the store's German archives are rebuilt from this tool's own output)
const nl = raceFiles({ store: false }).files, de = raceFiles({ edition: id, store: false }).files;
const nlByName = new Map(nl.map((f) => [f.name.toLowerCase(), f]));
const nlByHash = new Map();
for (const f of nl) if (!RANGED.test(f.name)) nlByHash.set(sha(fs.readFileSync(f.from)), f);

/** Members of an archive: [{ name, start, size }] in offset order, from its .ind next to it. */
function members(img, list) {
  const ind = list.find((f) => f.name.toLowerCase() === img.name.toLowerCase().replace(/\.img$/, '.ind'));
  if (!ind) throw new Error('no index for ' + img.name);
  const b = fs.readFileSync(ind.from);
  const n = b.readUInt16LE(0), out = [];
  // rcs.ind: 20-byte name + u32 offset per member; rc.ind: the u32 offsets only (members by number)
  const named = b.length === 2 + n * 24;
  if (!named && b.length !== 2 + n * 4) throw new Error(ind.name + ': ' + b.length + ' bytes for ' + n + ' members');
  for (let k = 0; k < n; k++) {
    const at = 2 + k * (named ? 24 : 4);
    out.push({ name: named ? b.subarray(at, at + 20).toString('latin1').replace(/\0.*$/s, '') : String(k), start: b.readUInt32LE(named ? at + 20 : at) });
  }
  out.sort((a, b2) => a.start - b2.start);
  for (let k = 0; k < out.length; k++) out[k].size = (k + 1 < out.length ? out[k + 1].start : img.size) - out[k].start;
  return out.filter((m) => m.size > 0);
}

const share = { version: 1, edition: id, base: EDITIONS.nl.data, files: {}, archives: {} };
const report = { wholeShared: 0, wholeOwn: 0, archiveShared: 0, archiveOwn: 0, files: { shared: 0, own: 0 } };
for (const f of de) {
  if (RANGED.test(f.name)) continue;
  const twin = nlByHash.get(sha(fs.readFileSync(f.from)));
  if (twin) { share.files[f.name] = twin.name; report.wholeShared += f.size; report.files.shared++; }
  else { report.wholeOwn += f.size; report.files.own++; }
}
for (const f of de.filter((x) => RANGED.test(x.name))) {
  const twin = nlByName.get(f.name.toLowerCase());
  const img = fs.readFileSync(f.from), nlImg = twin ? fs.readFileSync(twin.from) : Buffer.alloc(0);
  const byHash = new Map();
  if (twin) for (const m of members(twin, nl)) { const h = sha(nlImg.subarray(m.start, m.start + m.size)); if (!byHash.has(h)) byHash.set(h, m.start); }
  const segments = [];        // [start in the German file, length, source (0 Dutch archive, 1 delta), start in the source]
  const delta = [];
  let deltaSize = 0;
  const add = (start, length, src, from) => {
    const last = segments.at(-1);
    if (last && last[2] === src && last[0] + last[1] === start && last[3] + last[1] === from) last[1] += length;
    else segments.push([start, length, src, from]);
  };
  const own = (start, end) => { if (end <= start) return; add(start, end - start, 1, deltaSize); delta.push(img.subarray(start, end)); deltaSize += end - start; };
  let at = 0;
  for (const m of members(f, de)) {
    own(at, m.start);
    const from = byHash.get(sha(img.subarray(m.start, m.start + m.size)));
    if (from !== undefined) { add(m.start, m.size, 0, from); report.archiveShared += m.size; }
    else { own(m.start, m.start + m.size); report.archiveOwn += m.size; }
    at = m.start + m.size;
  }
  own(at, img.length);
  // the gaps went to the delta too
  report.archiveOwn += 0;
  const deltaBytes = Buffer.concat(delta);
  // rebuild and compare
  const rebuilt = Buffer.alloc(img.length);
  for (const [start, length, src, from] of segments) (src ? deltaBytes : nlImg).copy(rebuilt, start, from, from + length);
  if (sha(rebuilt) !== sha(img)) { console.error(`share-editions: ${f.name} does not rebuild to the ${ed.name} file`); process.exit(1); }
  share.archives[f.name] = { size: img.length, sha256: sha(img), from: twin ? twin.name : null, fromSize: twin ? twin.size : 0, delta: f.name + '.delta', deltaSize: deltaBytes.length, deltaSha256: sha(deltaBytes), segments };
  if (!onlyCheck) { fs.mkdirSync(OUT_DIR, { recursive: true }); fs.writeFileSync(path.join(OUT_DIR, f.name + '.delta'), deltaBytes); }
  console.log(`${f.name}: ${mb(img.length)}, ${segments.length} segments; ${mb(img.length - deltaBytes.length)} read from the Dutch ${twin?.name}, ${mb(deltaBytes.length)} ${ed.name} only — rebuilt, SHA-256 equal`);
}
const total = de.reduce((s, f) => s + f.size, 0);
const own = report.wholeOwn + Object.values(share.archives).reduce((s, a) => s + a.deltaSize, 0);
share.report = { total, stored: own, shared: total - own, files: report.files };
if (!onlyCheck) fs.writeFileSync(SHARE, JSON.stringify(share) + '\n');
console.log(`${ed.name} race files: ${mb(total)} in ${de.length} files; stored once with the Dutch: ${mb(total - own)} (${((total - own) * 100 / total).toFixed(1)} %), ${ed.name} only: ${mb(own)}
  whole files: ${report.files.shared} the same as a Dutch one (${mb(report.wholeShared)}), ${report.files.own} of their own (${mb(report.wholeOwn)})
  ${onlyCheck ? '(checked only)' : 'written: ' + path.relative(ROOT, SHARE) + ', ' + path.relative(ROOT, OUT_DIR) + '/*.delta'}`);
