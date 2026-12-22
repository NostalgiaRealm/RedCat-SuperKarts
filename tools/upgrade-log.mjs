#!/usr/bin/env node
// Reads the staging nginx's access log of tools/rehearse-upgrade.sh (log_format: $msec $status "$request"
// range="$http_range" ifrange="$http_if_range" inm="$http_if_none_match" ims="$http_if_modified_since"
// sent=$body_bytes_sent ct="$sent_http_content_type" cr="$sent_http_content_range" etag=$sent_http_etag; optionally append done="$request_completion" length="$sent_http_content_length") and reports,
// per log: requests by status, range requests and how they were answered (exact 206 for the asked range, 200 to a
// range: whole file, and why: If-Range not matching), revalidations (304) and bytes sent.
//   node tools/upgrade-log.mjs LOG...
import { readFileSync } from 'node:fs';

const LINE = /^(\S+) (\d+) "(\S+) (\S+) [^"]*" range="([^"]*)" ifrange="([^"]*)" inm="([^"]*)" ims="([^"]*)" sent=(\d+) ct="([^"]*)" cr="([^"]*)" etag=(\S*)(?: done="([^"]*)" length="([^"]*)")?$/;
let bad = 0;
for (const file of process.argv.slice(2)) {
  const lines = readFileSync(file, 'utf8').split('\n').filter(Boolean);
  const rows = lines.map((l) => {
    const m = l.match(LINE);
    if (!m) throw Error('Unrecognized nginx access line in ' + file);
    return m;
  })
    .map((m) => ({ status: +m[2], path: m[4], range: m[5] === '-' ? '' : m[5], ifRange: m[6] === '-' ? '' : m[6], inm: m[7] === '-' ? '' : m[7], sent: +m[9], cr: m[11] === '-' ? '' : m[11], etag: m[12] === '-' ? '' : m[12],
      declared: Number(m[14]), incomplete: ['', '-'].includes(m[13]) && Number(m[14]) > Number(m[9]) }));
  const by = (f) => rows.reduce((m, r) => ((m[f(r)] = (m[f(r)] || 0) + 1), m), {});
  const ranges = rows.filter((r) => r.range);
  const wrong = [], recovered = [], cancelledRanges = [];
  if (!ranges.length) wrong.push('No range requests observed');
  for (const [i, r] of ranges.entries()) {
    if (r.status === 206) {
      const [, a, b] = r.range.match(/bytes=(\d+)-(\d*)/) || [];
      const [, ca, cb] = r.cr.match(/bytes (\d+)-(\d+)\//) || [];
      const matches = ca === a && (!b || cb === b);
      if (matches && r.incomplete && r.declared === Number(cb) - Number(ca) + 1) cancelledRanges.push({ path: r.path, range: r.range, sent: r.sent, declared: r.declared });
      else if (!matches || r.sent !== Number(cb) - Number(ca) + 1) wrong.push(`206 not the asked range: ${r.path} ${r.range} -> ${r.cr} ${r.sent}`);
    } else if (r.status === 200) {
      // A browser filling holes in its HTTP cache can send a smaller range than
      // the application requested. The fresh fetch repeats the application range.
      const asked = /^bytes=(\d+)-(\d+)$/.exec(r.range);
      const retry = r.incomplete && asked && ranges.slice(i + 1).find(x => {
        if (x.status !== 206 || x.incomplete || x.path !== r.path || x.etag !== r.etag) return false;
        const got = /^bytes (\d+)-(\d+)\//.exec(x.cr);
        return got && Number(got[1]) <= Number(asked[1]) && Number(got[2]) >= Number(asked[2]);
      });
      if (retry) recovered.push({ path: r.path, range: r.range, cancelledBytes: r.sent, retryRange: retry.range, retryBytes: retry.sent });
      else wrong.push(`200 to a range (${r.ifRange ? `If-Range ${r.ifRange} vs ${r.etag}` : 'no If-Range'}): ${r.path} ${r.sent} bytes`);
    } else wrong.push('Unexpected HTTP ' + r.status + ' on range ' + r.range + ' for ' + r.path);
  }
  const ifr = ranges.filter((r) => r.ifRange);
  const mismatch = ifr.filter((r) => r.ifRange !== r.etag);
  const sum = {
    log: file, requests: rows.length, byStatus: by((r) => r.status), byFolder: by((r) => r.path.split('/')[2] || '/'),
    ranges: ranges.length, ranges206: ranges.filter((r) => r.status === 206).length, rangesWithIfRange: ifr.length, ifRangeNotMatching: mismatch.length,
    revalidations304: rows.filter((r) => r.status === 304).length, mb: +(rows.reduce((s, r) => s + r.sent, 0) / 1e6).toFixed(2),
    recovered, cancelledRanges,
    wholeArchives: rows.filter((r) => r.status === 200 && !r.incomplete && /\/data(-de)?\/(rcs|rc)\.img(\.delta)?$/.test(r.path)).length,
    problems: wrong.slice(0, 20), problemCount: wrong.length,
  };
  bad += wrong.length;
  console.log(JSON.stringify(sum, null, 1));
}
process.exit(bad ? 1 : 0);
