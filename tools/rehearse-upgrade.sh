#!/usr/bin/env bash
# The website upgrade rehearsal on staging (AGENTS.md "Website upgrades for returning players and open tabs"): a copy of
# the live folder with its file times (rsync -a from the server) served by a local nginx with the live server's
# configuration (docs/nginx-redcatsuperkarts*.conf and its server block's headers, HTTPS with a throwaway certificate)
# at the real address through a browser-only host rule (tools/check-upgrade.mjs --map). The switch is
# tools/deploy-site.sh's two rsync steps, into the staging copy.
#   tools/rehearse-upgrade.sh STAGING_DIR OUT_DIR
# STAGING_DIR holds site/ (the live copy), conf/nginx.conf (listening on 127.0.0.1:PORT), conf/spki.txt, logs/.
# Order: old (a returning player's profile), tab (left open), the switch, return, clean, then the validators of the
# archives changed on the same bytes (touch) and the returning profile once more (again).
set -euo pipefail
root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
st=$(realpath "$1"); out=$(realpath -m "$2"); mkdir -p "$out"
port=$(sed -n 's/.*listen 127\.0\.0\.1:\([0-9]*\).*/\1/p' "$st/conf/nginx.conf" | head -1)
spki=$(cat "$st/conf/spki.txt")
old=$(sed -n 's/.*"revision": "\([0-9a-f]*\)".*/\1/p' "$st/site/build.json")
new=$(sed -n 's/.*"revision": "\([0-9a-f]*\)".*/\1/p' "$root/dist/site/build.json")
log() { echo "$(date +%T) $*" | tee -a "$out/rehearsal.log"; }
: > "$out/rehearsal.log"
log "staging $st on 127.0.0.1:$port; old $old, new $new"
[ "$old" != "$new" ] || { log "the staging copy already has the new build"; exit 1; }
up() { node "$root/tools/check-upgrade.mjs" --map "127.0.0.1:$port" --spki "$spki" --old "$old" --new "$new" --out "$out" "$@"; }
prof="$out/profiles"; rm -rf "$prof"; mkdir -p "$prof"
: > "$st/logs/access.log"

log "== old (returning profile)"; up --step old --profile "$prof/return" | tee -a "$out/rehearsal.log" || true
rm -f "$out/switched" "$out/tab-ready"
log "== tab (left open)"; ( up --step tab --profile "$prof/tab" --wait-file "$out/switched" >> "$out/rehearsal.log" 2>&1; echo "tab exit $?" >> "$out/rehearsal.log" ) &
tab=$!
while [ ! -e "$out/tab-ready" ]; do sleep 2; kill -0 $tab 2>/dev/null || { log "the tab step ended early"; break; }; done

log "== the switch (tools/deploy-site.sh's rsync steps into the staging copy)"
opts=(-a --no-times --checksum --no-owner --no-group --chmod=D755,F644 --itemize-changes)
rsync "${opts[@]}" --dry-run --exclude /index.html --exclude /index.html.gz --exclude /build.json "$root/dist/site/" "$st/site/" > "$out/switch-dry-run.txt"
log "   dry run: $(grep -c '^>f+++' "$out/switch-dry-run.txt" || true) new files, $(grep '^>f' "$out/switch-dry-run.txt" | grep -vc '^>f+++' || true) changed existing files"
grep '^>f' "$out/switch-dry-run.txt" | grep -v '^>f+++' | sed 's/^/   changed: /' | tee -a "$out/rehearsal.log" || true
find "$st/site" -type f ! -name 'index.html*' ! -name build.json -printf '%P %s %T@\n' | sort > "$out/before-switch.txt"
rsync "${opts[@]}" --exclude /index.html --exclude /index.html.gz --exclude /build.json "$root/dist/site/" "$st/site/" > /dev/null
rsync "${opts[@]}" "$root/dist/site/index.html" "$root/dist/site/index.html.gz" "$root/dist/site/build.json" "$st/site/" > /dev/null
find "$st/site" -type f ! -name 'index.html*' ! -name build.json -printf '%P %s %T@\n' | sort > "$out/after-switch.txt"
log "   old files whose size or time changed: $(comm -23 "$out/before-switch.txt" "$out/after-switch.txt" | wc -l)"
date -Iseconds > "$out/switched"
wait $tab || true

log "== return (the old profile, closed through the switch)"; up --step return --profile "$prof/return" | tee -a "$out/rehearsal.log" || true
log "== clean"; up --step clean --profile "$prof/clean" | tee -a "$out/rehearsal.log" || true
cp "$st/logs/access.log" "$out/access-switch.log"

log "== validators changed on the same bytes: data/rcs.img, data/rc.img and data-de/rcs.img.delta touched"
: > "$st/logs/access.log"
for f in data/rcs.img data/rc.img data-de/rcs.img.delta; do [ -e "$st/site/$f" ] && touch "$st/site/$f"; done
log "== again (the returning profile)"; up --step again --profile "$prof/return" | tee -a "$out/rehearsal.log" || true
cp "$st/logs/access.log" "$out/access-again.log"
node "$root/tools/upgrade-log.mjs" "$out/access-switch.log" "$out/access-again.log" | tee -a "$out/rehearsal.log"
log "done: $out"
