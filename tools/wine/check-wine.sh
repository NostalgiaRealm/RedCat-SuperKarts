#!/usr/bin/env bash
# Visible Windows startup under Wine (the shared rule wine-startup.md) for both Windows downloads, the NSIS installer
# and the portable zip, each in its own fresh prefix on an isolated virtual display: timed desktop screenshots before
# any input on a cold start; then a QuickRace with real keys and sound over CDP (tools/wine/check-wine-play.mjs), a
# player's exit (window closed); a relaunch with screenshots again; then the save and the language choice checked.
#   tools/wine/check-wine.sh RELEASE_DIR OUT_DIR [VERSION]
# Needs: wine, Xvfb, ImageMagick import, node, Playwright (../RedCat Superkarts/node_modules).
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
rel=$(realpath "$1"); out=$(realpath -m "$2"); ver=${3:-$(node -p "require('$here/../../package.json').version")}
mkdir -p "$out"
setup="$rel/RedCat-SuperKarts-$ver-win-x64.exe"
zip="$rel/RedCat-SuperKarts-$ver-win-x64.zip"
disp=:94
Xvfb $disp -screen 0 1280x900x24 -nolisten tcp >/dev/null 2>&1 &
xvfb=$!
trap 'kill $xvfb 2>/dev/null || true' EXIT
sleep 2
# inside a distrobox the `wine` on PATH can be a wrapper that runs the host's wine without the caller's environment
# (WINEPREFIX would be lost and the default ~/.wine used): then wine runs through distrobox-host-exec with the prefix and
# display given explicitly (the X socket in /tmp/.X11-unix is shared)
host=()
if command -v distrobox-host-exec >/dev/null && grep -qs distrobox-host-exec "$(command -v wine)"; then host=(distrobox-host-exec); fi
# winemenubuilder off: it writes a prefix's file types and Start menu into the tester's own ~/.local/share and
# ~/.config/menus (up to 2.2.5 .chm, .hlp, .msp, .reg, .vbs and .crt then opened in a test prefix)
W() { local pfx=$1; shift; "${host[@]}" env DISPLAY=$disp WINEPREFIX="$pfx" WINEDEBUG=-all WINEDLLOVERRIDES='winemenubuilder.exe=d' PATH=/usr/local/bin:/usr/bin:/bin "$@"; }
log() { echo "$*" | tee -a "$out/wine.log"; }
: > "$out/wine.log"
log "wine: $(wine --version 2>/dev/null)  date: $(date -Iseconds)  display: Xvfb 1280x900x24"
log "setup: $(sha256sum "$setup")"
log "zip:   $(sha256sum "$zip")"

shots() { # name t0: desktop screenshots at fixed times after launch, no input
  local name=$1 t0=$2
  for s in 3 6 10 15 25 40; do
    while [ $(( $(date +%s) - t0 )) -lt $s ]; do sleep 0.5; done
    import -display $disp -window root "$out/$name-${s}s.png" 2>/dev/null || true
  done
}
run_case() { # name prefix exe: launched as a player would, no flags
  local name=$1 prefix=$2 exe=$3
  log "== $name: $exe"
  local t0; t0=$(date +%s)
  ( cd "$(dirname "$exe")" && W "$prefix" wine "$exe" >"$out/$name.stdout" 2>&1 & )
  shots "$name" "$t0"
}
play_case() { # name prefix exe mode
  local name=$1 prefix=$2 exe=$3 mode=$4
  log "== $name ($mode, --remote-debugging-port)"
  ( cd "$(dirname "$exe")" && W "$prefix" wine "$exe" --remote-debugging-port=9252 >"$out/$name.stdout" 2>&1 & )
  timeout 600 node "$here/check-wine-play.mjs" 9252 "$mode" "$out/$name.png" 2>&1 | tee -a "$out/wine.log" || log "   $name: FAILED"
}
stop_prefix() { W "$1" wineserver -k 2>/dev/null || true; sleep 3; }
cases() { # tag prefix exe
  local tag=$1 p=$2 exe=$3
  log "$tag exe: $(sha256sum "$exe" | cut -d' ' -f1)"
  run_case "$tag-cold" "$p" "$exe"; stop_prefix "$p"
  play_case "$tag-play" "$p" "$exe" play; stop_prefix "$p"
  run_case "$tag-restart" "$p" "$exe"; stop_prefix "$p"
  play_case "$tag-verify" "$p" "$exe" verify; stop_prefix "$p"
}

# a fresh prefix whose Desktop, Documents and so on are its own folders: Wine makes them links to the tester's real ones,
# and the installer's desktop shortcut landed there
new_prefix() {
  W "$1" wine wineboot -i >/dev/null 2>&1 || true
  W "$1" wineserver -w 2>/dev/null || true
  local l
  while IFS= read -r -d '' l; do rm -- "$l"; mkdir -- "$l"; done < <(find "$1/drive_c/users" -mindepth 2 -maxdepth 2 -type l -print0 2>/dev/null)
}
# files on the tester's own desktop, in the menus or among the file types that point into this run's folder
leaks() { grep -rlF -- "$out/" "$HOME/Desktop" "${XDG_DATA_HOME:-$HOME/.local/share}/applications" "${XDG_CONFIG_HOME:-$HOME/.config}/menus" 2>/dev/null || true; }

# the installer: run as a player would, silently (per user)
p="$out/prefix-setup"; rm -rf "$p"
new_prefix "$p"
t=$(date +%s); W "$p" wine "$setup" /S >"$out/setup.stdout" 2>&1 || true
W "$p" wineserver -w 2>/dev/null || true
log "installer (/S, per user) finished in $(( $(date +%s) - t )) s"
[ -d "$p/drive_c" ] || { log "prefix $p was not made: stopping"; exit 1; }
inst=$(find "$p/drive_c" -iname 'redcat-superkarts.exe' -path '*Programs*' | head -1)
log "installed: ${inst:-NOT FOUND}"
[ -n "$inst" ] && cases setup "$p" "$inst"
stop_prefix "$p"

# the portable zip: unpacked into its own folder, a fresh prefix of its own
z="$out/portable"; rm -rf "$z"; mkdir -p "$z"; (cd "$z" && unzip -q "$zip")
p="$out/prefix-zip"; rm -rf "$p"
new_prefix "$p"
exe=$(find "$z" -maxdepth 2 -iname 'redcat-superkarts.exe' | head -1)
log "portable: ${exe:-NOT FOUND}"
[ -n "$exe" ] && cases zip "$p" "$exe"
stop_prefix "$p"
left=$(leaks)
if [ -n "$left" ]; then log "desktop: FAILED, the test wrote outside its prefixes:"; log "$left"; exit 1; fi
log "desktop: nothing written outside the test's prefixes"
log "done: screenshots in $out"
