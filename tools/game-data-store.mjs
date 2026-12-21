#!/usr/bin/env node
// The race's original files in git (the shared rule source-builds-and-self-hosting.md): a clone of the public tag
// builds the site and the desktop apps without the CDs. A2 Racer 4's tools/large-files.mjs, for this port.
//
//   game-data/nl/   the 89 Dutch race files under the installation's names (tools/game-data.mjs raceFiles: the KART
//                   CD's bytes); rcs.img (180 MB, over GitHub's 100 MB per file) as rcs.img.part-00.. of 64 MiB
//   game-data/de/   the German edition's own bytes only (tools/share-editions.mjs): its 7 race files that differ from
//                   the Dutch ones and rcs.img.delta, rc.img.delta; the rest it reads from game-data/nl/ by
//                   public/game/de/share.json
//   SHA256SUMS      in each: every whole file and every part
//
//   node tools/game-data-store.mjs split     (maintainer) write the store from the CD copies (SUPERKARTS_DATA,
//                                            SUPERKARTS_DISC, SUPERKARTS_DISC_DE; after node tools/share-editions.mjs)
//   node tools/game-data-store.mjs restore   join the parts into game-data/nl/rcs.img and rebuild the German archives
//                                            in game-data/de/ from it and the deltas (neither in git), and check every
//                                            file by its SHA-256 (npm ci runs it: postinstall)
//   node tools/game-data-store.mjs check     only check
import { createHash } from 'node:crypto';
import fs from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = path.join(path.dirname(fileURLToPath(import.meta.url)), '..');
export const STORE = path.join(ROOT, 'game-data');
const PIECE = 64 * 1024 * 1024;
const LARGE = 95 * 1000 * 1000;          // a file above this goes in parts (GitHub refuses 100 MB)
const sha = (b) => createHash('sha256').update(b).digest('hex');
const mb = (n) => (n / 1048576).toFixed(1) + ' MB';

/** SHA256SUMS of a store folder: Map(name -> sha256); parts are listed too. */
export function sums(dir) {
  const file = path.join(dir, 'SHA256SUMS');
  if (!fs.existsSync(file)) return null;
  return new Map(fs.readFileSync(file, 'utf8').trim().split('\n').map((l) => { const m = /^([0-9a-f]{64}) {2}(.+)$/.exec(l); return [m[2], m[1]]; }));
}

/** The store's whole files (parts joined by restore), or null when it is not there or not restored. */
export function storeFiles(edition = 'nl') {
  const dir = path.join(STORE, edition), list = sums(dir);
  if (!list) return null;
  const out = [];
  for (const name of [...list.keys()].filter((n) => !/\.part-\d+$/.test(n)).sort()) {
    const p = path.join(dir, name);
    if (!fs.existsSync(p)) return null;
    out.push({ name, size: fs.statSync(p).size, from: p });
  }
  return out;
}

function write(dir, files) {
  fs.rmSync(dir, { recursive: true, force: true });
  fs.mkdirSync(dir, { recursive: true });
  const lines = [];
  let bytes = 0;
  for (const { name, data } of files) {
    lines.push(`${sha(data)}  ${name}`);
    bytes += data.length;
    if (data.length <= LARGE) { fs.writeFileSync(path.join(dir, name), data); continue; }
    for (let k = 0, at = 0; at < data.length; k++, at += PIECE) {
      const part = `${name}.part-${String(k).padStart(2, '0')}`;
      fs.writeFileSync(path.join(dir, part), data.subarray(at, at + PIECE));
      lines.push(`${sha(data.subarray(at, at + PIECE))}  ${part}`);
    }
  }
  fs.writeFileSync(path.join(dir, 'SHA256SUMS'), lines.join('\n') + '\n');
  console.log(`${path.relative(ROOT, dir)}/: ${files.length} files, ${mb(bytes)}`);
}

/** Joins parts and checks every whole file and part; returns problems. */
function restore(dir, join = true) {
  const list = sums(dir);
  if (!list) return [`${path.relative(ROOT, dir)}/SHA256SUMS is missing`];
  const bad = [];
  for (const [name, want] of list) {
    if (/\.part-\d+$/.test(name)) continue;
    const p = path.join(dir, name);
    const parts = [...list.keys()].filter((n) => n.startsWith(name + '.part-')).sort();
    if (parts.length && join && !(fs.existsSync(p) && sha(fs.readFileSync(p)) === want)) {
      const pieces = parts.map((n) => { const b = fs.readFileSync(path.join(dir, n)); if (sha(b) !== list.get(n)) bad.push(n + ': SHA-256'); return b; });
      if (!bad.length) fs.writeFileSync(p, Buffer.concat(pieces));
    }
    if (!fs.existsSync(p)) { bad.push(name + ': missing'); continue; }
    if (sha(fs.readFileSync(p)) !== want) bad.push(name + ': SHA-256');
  }
  return bad;
}

const command = process.argv[2];
if (import.meta.url === `file://${process.argv[1]}` || path.resolve(process.argv[1] || '') === fileURLToPath(import.meta.url)) {
  if (command === 'split') {
    const { raceFiles } = await import('./game-data.mjs');
    const nl = raceFiles({ store: false }).files;
    write(path.join(STORE, 'nl'), nl.map((f) => ({ name: f.name, data: fs.readFileSync(f.from) })));
    const sharePath = path.join(ROOT, 'public', 'game', 'de', 'share.json');
    if (fs.existsSync(sharePath)) {
      const share = JSON.parse(fs.readFileSync(sharePath, 'utf8'));
      const de = raceFiles({ edition: 'de', store: false }).files;
      const own = [];
      for (const f of de) {
        if (share.files[f.name]) continue;
        const arc = share.archives[f.name];
        if (arc) {
          const delta = fs.readFileSync(path.join(ROOT, 'work', 'editions', 'de', arc.delta));
          if (sha(delta) !== arc.deltaSha256) throw new Error(arc.delta + ' is not the map\'s (node tools/share-editions.mjs)');
          own.push({ name: arc.delta, data: delta });
        } else own.push({ name: f.name, data: fs.readFileSync(f.from) });
      }
      write(path.join(STORE, 'de'), own);
    }
  } else if (command === 'restore' || command === 'check' || !command) {
    const problems = [];
    for (const ed of ['nl', 'de']) if (fs.existsSync(path.join(STORE, ed))) problems.push(...restore(path.join(STORE, ed), command !== 'check').map((p) => ed + '/' + p));
    if (!fs.existsSync(path.join(STORE, 'nl'))) problems.push('game-data/nl is missing');
    // the German archives: the Dutch archive's members and the delta by the share map (public/game/de/share.json)
    const sharePath = path.join(ROOT, 'public', 'game', 'de', 'share.json');
    if (!problems.length && fs.existsSync(path.join(STORE, 'de')) && fs.existsSync(sharePath)) {
      const share = JSON.parse(fs.readFileSync(sharePath, 'utf8'));
      for (const [name, arc] of Object.entries(share.archives)) {
        const out = path.join(STORE, 'de', name);
        if (fs.existsSync(out) && fs.statSync(out).size === arc.size && sha(fs.readFileSync(out)) === arc.sha256) continue;
        if (command === 'check') { problems.push(`de/${name}: missing or not the German file (restore)`); continue; }
        const nlImg = fs.readFileSync(path.join(STORE, 'nl', arc.from)), delta = fs.readFileSync(path.join(STORE, 'de', arc.delta));
        const bytes = Buffer.alloc(arc.size);
        for (const [start, length, src, from] of arc.segments) (src ? delta : nlImg).copy(bytes, start, from, from + length);
        if (sha(bytes) !== arc.sha256) { problems.push(`de/${name}: rebuilt, but not the German file's SHA-256`); continue; }
        fs.writeFileSync(out, bytes);
      }
    }
    if (problems.length) { console.error('game-data: ' + problems.join('; ')); process.exit(1); }
    console.log(`game-data: ${command === 'check' ? 'checked' : 'restored and checked'} (SHA-256 of every file and part)`);
  } else { console.error('usage: node tools/game-data-store.mjs split|restore|check'); process.exit(1); }
}
