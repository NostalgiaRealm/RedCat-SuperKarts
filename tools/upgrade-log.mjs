#!/usr/bin/env node
// Reads the staging nginx's access log of tools/rehearse-upgrade.sh (log_format: $msec $status "$request"
// range="$http_range" ifrange="$http_if_range" inm="$http_if_none_match" ims="$http_if_modified_since"
// sent=$body_bytes_sent ct="$sent_http_content_type" cr="$sent_http_content_range" etag=$sent_http_etag) and reports,
// per log: requests by status, range requests and how they were answered (exact 206 for the asked range, 200 to a
// range: whole file, and why: If-Range not matching), revalidations (304) and bytes sent.
//   node tools/upgrade-log.mjs LOG...
import { readFileSync } from 'node:fs';

const LINE = /^(\S+) (\d+) "(\S+) (\S+) [^"]*" range="([^"]*)" ifrange="([^"]*)" inm="([^"]*)" ims="([^"]*)" sent=(\d+) ct="([^"]*)" cr="([^"]*)" etag=(\S*)$/;
let bad = 0;
for (const file of process.argv.slice(2)) {
  const rows = readFileSync(file, 'utf8').split('\n').filter(Boolean).map((l) => l.match(LINE)).filter(Boolean)
    .map((m) => ({ status: +m[2], path: m[4], range: m[5] === '-' ? '' : m[5], ifRange: m[6] === '-' ? '' : m[6], inm: m[7] === '-' ? '' : m[7], sent: +m[9], cr: m[11] === '-' ? '' : m[11], etag: m[12] === '-' ? '' : m[12] }));
  const by = (f) => rows.reduce((m, r) => ((m[f(r)] = (m[f(r)] || 0) + 1), m), {});
  const ranges = rows.filter((r) => r.range);
  const wrong = [];
  for (const r of ranges) {
    if (r.status === 206) {
      const [, a, b] = r.range.match(/bytes=(\d+)-(\d*)/) || [];
      const [, ca, cb] = r.cr.match(/bytes (\d+)-(\d+)\//) || [];
      const want = b ? +b - +a + 1 : null;
      if (ca !== a || (b && cb !== b) || (want !== null && r.sent !== want)) wrong.push(`206 not the asked range: ${r.path} ${r.range} -> ${r.cr} ${r.sent}`);
    } else if (r.status === 200) wrong.push(`200 to a range (${r.ifRange ? `If-Range ${r.ifRange} vs ${r.etag}` : 'no If-Range'}): ${r.path} ${r.sent} bytes`);
  }
  const ifr = ranges.filter((r) => r.ifRange);
  const mismatch = ifr.filter((r) => r.ifRange !== r.etag);
  const sum = {
    log: file, requests: rows.length, byStatus: by((r) => r.status), byFolder: by((r) => r.path.split('/')[2] || '/'),
    ranges: ranges.length, ranges206: ranges.filter((r) => r.status === 206).length, rangesWithIfRange: ifr.length, ifRangeNotMatching: mismatch.length,
    revalidations304: rows.filter((r) => r.status === 304).length, mb: +(rows.reduce((s, r) => s + r.sent, 0) / 1e6).toFixed(2),
    wholeArchives: rows.filter((r) => r.status === 200 && /\/data(-de)?\/(rcs|rc)\.img(\.delta)?$/.test(r.path)).length,
    problems: wrong.slice(0, 20), problemCount: wrong.length,
  };
  bad += wrong.length;
  console.log(JSON.stringify(sum, null, 1));
}
process.exit(bad ? 1 : 0);
