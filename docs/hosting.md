# Hosting this port

How to build the folder a web server needs, what the server has to send with it, and how to put it in the place of
the JavaScript port at **https://games.nostalgiarealm.com/redcatsuperkarts/** with the JavaScript port kept at
`/redcatsuperkarts/classic/`, the way RedCat Spookkasteel 2.0.0 was put on the site (its `docs/hosting.md` is the
model). Nothing in this project uploads or changes anything on a server: the steps under "Putting it on the site" are
for you to carry out. The desktop app serves the same folder from its own protocol ([`building.md`](building.md)).

## Build and check

```bash
npm run package
```

```bash
npm run package:check
```

`npm run package` (`tools/package.mjs`, a few seconds) writes `dist/site/` and copies the three nginx files next to it
(`dist/nginx-redcatsuperkarts*.conf`). `npm run package:check` (`tools/package-check.mjs`, about two minutes; add
`--firefox` to try Playwright's Firefox too) serves that folder below `/redcatsuperkarts/` with the headers of those
files and uses it as a browser would; see "Checked" at the end. Both read the original game files from `game-data/`,
which `npm ci` restores from the repository (`tools/game-data-store.mjs`; `SUPERKARTS_DISC` and `SUPERKARTS_DATA` read
a CD or installation copy instead, `tools/game-data.mjs`), and write only under `dist/` and `evidence/package/`.

Before packaging, when they are out of date:

| Command | Needed after |
|---|---|
| `npm run recompile` | a change in `tools/recomp/` |
| `npm run manifest` (`tools/build-manifest.mjs`) | a change in which original files exist |
| `npm run preload` (`tools/build-preload.mjs`, 15 seconds) | either of the two above, or a change in how the host reads files |
| `npm run assets` (`tools/build-assets.mjs`) | a change in which of the JS port's menu assets the menu uses |

`npm run package` refuses to build when `public/game/files.json` does not list the game files as they are.

## What is in `dist/site/`

```text
site/
├── index.html, build.json    the page; what was built (revision, date, sizes)
├── app/<revision>/
│   ├── source/               the page's style sheet and its scripts as bundles: chooser.js, main.js (the menu),
│   │                         web/worker.js (the game worker), web/render-worker.js, and chunks/ (code they share)
│   └── game/                 rcskspel.wasm (the recompiled race), its tables, files.json, preload.json; de/: the
│                             German edition's lists and share.json
├── assets/, assets-de/       the menu's art, voices, intro and reward movies, help, touch art; Dutch and German
├── data/                     the original game files the race reads (89), and index.json (their names and sizes)
└── data-de/                  what the German edition does not share with data/ (9 files, 59.0 MB)
```

2.2.0: 1,367 files, 641.3 MB (app 4.5 MB in 19 files, assets 173.9 MB, data 188.2 MB, assets-de 215.6 MB, data-de
59.0 MB), plus 127 `.gz` copies. Every URL in it is relative: it works below any folder.

- **The scripts are bundled** (2.2.0, esbuild in `tools/package.mjs`): the page asks for 9 script files, not about 70.
  A browser fetches a script import once and never waits for a server that refused it, so on a host that limits
  requests the unbundled page stayed blank (see "Hosts that limit requests"). The development server keeps the
  separate files.

- **`app/<revision>/`**: twelve hex digits made from the content of everything below it. Another script or another
  game module gives another folder name and `index.html` names its own, so a browser never combines the files of two
  builds, files below `app/` can be kept by browsers for good, and a page that is open during an upload keeps finding
  its files as long as its folder is left on the server.
- **`data/`**: the race's own files, as the original installation has them (`tools/game-data.mjs`): the CD's
  `data\Game` files and the archives `rcs.img`/`rcs.ind` and `rc.img`/`rc.ind`, taken from the CD copy under the
  installation's names. Not in it: `debug.txt` and the installation's `race.ini`, which the original wrote under Wine
  (the CD's `race.ini` is in it), the programs (`RCSK.exe`, `rcskspel.dat`, `rcskmenu.dat`, `RCMovie.dat`,
  `SMACKW32.DLL`), the help and the menu's own folders (`gfx/`, `ini/`, `Players/`), which the race never reads.
- **`assets/`**: only what this port's menu uses: 758 files, 174 MB of the JS port's 418 MB (`tools/build-assets.mjs`
  copies them into `public/assets`, so neither the development server nor the package needs the JS port's folder).
  138 MB of it are the menu's voices (398 `.wav`, each fetched when it plays).
- **`.gz` copies**: next to every file that gzip makes at least a tenth smaller, `<file>.gz`; nginx sends it to a
  browser that accepts it (`gzip_static`). The game module goes from 3.8 MB to 0.6 MB, a track's `.rmp` from 0.5 to
  0.1 MB. **None** next to `rcs.img` and `rc.img` (read by byte ranges), the `.wav` voices and the `.mp4` movies (the
  browser's media elements ask for byte ranges): nginx's `gzip_static` would answer a Range request with bytes of the
  `.gz` (`tools/package-check.mjs` checks there is none).

## How the game's files reach the browser

The race reads its files as the original did: it opens one and reads it, or seeks into `rcs.img` (180 MB, the packed
textures, meshes and sounds of all six tracks and four karts) and reads a member. Until 2026-11-25 the worker fetched
every file whole before a race: 185 MB, almost all `rcs.img`. Now (`source/web/game-files.js`):

- **`rcs.img` and `rc.img` are read by byte ranges** (`Range: bytes=a-b`, answered `206`) in pages of 16 KB; a page
  once fetched is kept by the game worker for the races after it.
- **Before a race** the worker fetches what the race's lists name and it does not have yet: its files whole, and the
  archive pages in runs (one request per run, runs less than 64 KB apart in one), six requests at a time, each asked
  again twice when it fails. All INI files come along. The lists (`game/preload.json`, 8 KB) are measured
  (`tools/build-preload.mjs`): every country, race type and character (96 races) run in Node from boot through the
  countdown, 400 passes of driving and the finish (the cheat Ctrl+F+I) to the race's exit; what all races read, what
  each country, race type and character adds, and what each race adds beyond that.
- **Anything else** is fetched when the race reads it, with the game thread waiting: a whole file, or the missing
  pages from the read on, 128 KB at least. Mostly a voice or sound the measured races did not play (the game loads a
  sound when it first plays it). Measured on whole races driven by a test bot in Node with the browser's file code
  (`tools/checks/loading-full-race.mjs`, `evidence/loading/full-races.json`): 1 to 8 such waits in a race of five laps,
  64 to 128 KB each; in the browser one took 29 to 50 ms on the local stand-in server.
- A server that ignores `Range` and answers `200` with the whole file still works: the first request of an archive is
  made alone, and its whole answer is kept (180 MB, as before).

What a race fetches (headless Chromium on the packaged site, `npm run package:check`; MB as sent, `.gz` counted packed;
`evidence/package/result.json`; before: the development server, `evidence/checks/loading-before.json`):

| | Before (whole files) | Now |
|---|---|---|
| First race (Nederland, RedCat, Landenrace), game module included | 180.2 MB | 30.3 MB (28.6 MB of game files; 0.7 MB module; 1.0 MB the menu's loading screen and voices) |
| Second race, another track (Groot-Brittannië), same page | 2.4 MB | 7.9 MB |
| Both | 182.5 MB | 38.2 MB |
| Second visit, first race again | 180 MB again from the browser's cache | about 1 MB sent (the scripts, module and pages from the browser's cache) |

A race reads 22 to 30 MB of the original files (`evidence/loading/preload-summary.json`): `rcs.img` 19 to 26 MB of it,
uncompressible by `gzip_static` because it is read by ranges (as its members, about 40% smaller gzipped; a possible
next step is the archive's members as separate packed files). The JavaScript port's race needs about 15 MB gzipped.

## The German edition's files

The German disc's race files are the Dutch ones apart from the voices, the HUD art and texts and two values of
`track.ini`: 80 of its 89 files are byte for byte Dutch ones, and its `rcs.img` (182.7 MB) holds 123.8 MB of members the
Dutch `rcs.img` holds too, at other offsets (compared member by member through the archives' indexes `rcs.ind` and
`rc.ind`, by SHA-256). `tools/share-editions.mjs` writes `public/game/de/share.json`: which German file is which Dutch
one, and for each archive its segments (a German byte range, read from the Dutch archive at an offset or from the
German delta). `data-de/` then holds only the German disc's own bytes:

| | German race files | Stored in `data-de/` | Read from `data/` |
|---|---|---|---|
| Whole files | 87 files, 14.6 MB | 7 files, 0.2 MB | 80 files, 14.5 MB |
| `rcs.img` | 182.7 MB | `rcs.img.delta` 58.8 MB | 123.8 MB |
| `rc.img` | 1.6 MB | `rc.img.delta` 2 bytes | 1.6 MB |
| All | 208,484,306 bytes (198.8 MB) | 61,854,379 bytes (59.0 MB, 29.7 %) | 146,629,927 bytes (139.8 MB, 70.3 %) |

The website and each desktop package are 139.8 MB smaller than with a full German copy. The browser reads a German
archive range as one request per source (pieces of one source less than 64 KB apart together), checks every answer
(`source/web/game-files.js`), and keeps what it read as the German archive's pages, so the game reads the German disc's
bytes. Every package rebuilds both German archives from `data/` and the deltas and compares them with the German disc's
SHA-256 (`tools/package-check.mjs`), and a German race compares every byte it kept with the German files
(`tools/check-rate-limit.mjs --lang de`). The menu's assets were already shared in 2.1.0 (`public/assets-de/shared.json`:
a path the German menu does not have is the Dutch one); 11 small files (0.1 MB) remain the same under other names.

## Hosts that limit requests

Shared hosting often answers HTTP 429 (or 503) when one visitor makes too many requests in a short time. Since 2.2.0
the game waits instead of breaking (`source/web/fetch-gate.js`):

- **One gate for the page and both workers** (shared memory): a 429 or 503 pauses every download together, for
  `Retry-After` (seconds or a date) or else 1, 2, 4, 8, 16 and 30 s, 40 tries at most. The menu shows "waiting for
  the server" in the game's language. When it gives up, the menu names the file and status and stays usable; the next
  race start tries again.
- **Every answer is checked** before use: the status, for a range the exact `Content-Range` and length, a whole `200`
  only with the file's size; an HTML page (a host's error or login page sent as `200`) is never taken for a game file.
- **Routes covered:** the game module and its tables, the file lists, the original game files (whole, by ranges and
  the game thread's synchronous reads), the German share map, the menu's INI and JSON files, help, the menu's voices
  (`<audio>`), pictures (`<img>`, asked again up to 3 times) and movies (`<video>`, resumed where it was), and the
  scripts: the package bundles them and the page fetches each bundle's files through the gate before it imports them
  or starts a worker (`source/bundles.json`), because a browser loads a script import once and never waits.
- **Routes that do not wait:** `index.html`, the style sheet, `chooser.js` and its two chunks (loaded before any code
  runs: 5 requests, and the icon), and the pictures the style sheet names (the message box frame and the touch buttons' art); a
  refused one shows as a missing picture until the page is opened again.

Measured with `tools/check-rate-limit.mjs` on the packaged site (a local proxy that refuses past a limit; never run
against a real host), headless Chromium with an empty cache, a QuickRace in Nederland finished and saved, then a
QuickRace in Duitsland:

| Run (2.2.0 package) | Main menu | Cold start to playable race | + level change | Refused | Race on screen after |
|---|---|---|---|---|---|
| No limit, Dutch | 33 requests | 180 | 237 | 0 | 16 s |
| No limit, German | 35 | 203 | 271 | 0 | 16 s |
| 30 per 5 s, 429, no `Retry-After` | 40 | 251 | 319 | 83 | 50 s |
| 30 per 5 s, 429, `Retry-After: 2` | 42 | 238 | 302 | 67 | 45 s |
| 30 per 5 s, 503 | 46 | 259 | 328 | 91 | 42 s |
| 30 per 5 s, 429, German | | 307 | 393 | 122 | 46 s |
| Every request refused for 90 s from the race start | 33 | 218 | 274 | 38 | the start reports `rcskspel.wasm: HTTP 429` after 65 s, the menu stays usable, the next start plays |

In each run every byte the game kept equals the original files (Dutch, or the German files put together from the
share), the race drives with sound, the result is saved and the level change loads. 2.1.0 on the same 30 per 5 s
limit (429) never showed the main menu: 7 of the first 37 requests were script modules, which a browser loads once
and does not ask again, so the page stayed blank after 240 s. Counted with refusals; a refused request is asked again, so a lower limit means a slower start, not a
broken one. **A host can raise the limit for the game's folder** (or exempt `app/`, `data/` and `data-de/`): the
cold start makes about 180 requests (Dutch) in about 15 s.

### Version 2.2.3

The release test starts at the real language chooser, selects a kart, plays the localized intro and opens a touch-enabled race. It checks the wheel, brake and bonus images once the player can use them. The counts include rejected requests and retries.

| Profile and server policy | Through main menu | Through playable first race | Through second circuit | Requests refused |
|---|---:|---:|---:|---:|
| 2.2.3 Dutch, unlimited | 39 | 188 | 265 | 0 |
| 2.2.3 Dutch, 30 per 5 seconds, HTTP 429 | 56 | 289 | 366 | 116 |
| 2.2.3 German, 30 per 5 seconds, HTTP 503 | 53 | 293 | 412 | 108 |
| 2.2.3 Dutch, 90-second outage at race start | 39 | 241 | 297 | 53 |
| 2.2.1 Dutch, 30 per 5 seconds, HTTP 429 | 48 | 260 | 329 | 93 |

Actual counts vary with timing and cache use. After the simulated outage, retrying from the menu restored the controls, sound and driving. [Unlimited control](../evidence/upgrade/staging-2.2.3/control.json), [Dutch 429](../evidence/upgrade/staging-2.2.3/limits-nl.json), [German 503](../evidence/upgrade/staging-2.2.3/limits-de.json), [outage](../evidence/upgrade/staging-2.2.3/blackout.json).

## On a server of your own

Anyone can host the whole browser build: both languages, every script, the game module and all media are in
`dist/site/`, and it needs no service of this site, no account and no original CD. A copy keeps its own saves (the
browser's `localStorage` of its own origin).

1. **Build it** from a clone of the release tag ([`building.md`](building.md#from-a-clone-of-the-release-tag)):
   `npm ci` (restores and checks the original game files in `game-data/`), then `npm run package` and
   `npm run package:check`.
2. **Upload the content of `dist/site/`** to one folder of the web server, at a site's root or below any path (every
   URL in it is relative). Upload a new version as a whole: `app/<revision>/` is new with every build, and
   `index.html`, `index.html.gz` and `build.json` go last and together (nginx sends `index.html.gz` without comparing it
   with `index.html`). Keep the old `app/<revision>/` for a day, for pages still open.
3. **The server must send:**

| What | Why |
|---|---|
| HTTPS (or `http://localhost`) | The page needs a secure context for shared memory and module workers |
| `Cross-Origin-Opener-Policy: same-origin` and `Cross-Origin-Embedder-Policy: require-corp` on every answer, at least on the page and the scripts | The page and its two workers share memory, which a browser allows only on an isolated page. Without them no race starts; the page says so |
| `Content-Type`: `application/wasm` for `.wasm`, `application/json`, `text/javascript` or `application/javascript` for `.js`, `text/css`, `audio/wav` for `.wav`, `video/mp4` for `.mp4` | The module is compiled while it downloads only as `application/wasm`; scripts must be served as JavaScript |
| Byte ranges (`Range: bytes=a-b` answered `206` with `Content-Range`, `416` past the end) for `data/` and `data-de/` | The race reads `rcs.img`, `rc.img` and the German deltas by ranges. A server that answers `200` with the whole file still works, but sends 180 MB |
| No compression of `data/*.img`, `data-de/*.delta`, `.wav` and `.mp4` | Read by ranges: compressed answers to a range are refused by the game |
| `Cache-Control`: `app/`, `data/`, `data-de/` a year, `immutable`; `assets/`, `assets-de/` a day; the rest (`index.html` first) `no-cache` | Every release has a new `app/<revision>/`, and the game files never change under their names. Keep validators (`ETag`, `Last-Modified`) only for identical bytes |
| Missing files and out-of-bounds ranges | Return 404 or 416 with one `Cache-Control: no-store` and no `Expires`. A 416 includes the representation length in `Content-Range`. |
| Optional: the `.gz` copies next to the files to a browser that takes gzip (nginx `gzip_static`) | The module goes from 3.8 to 0.6 MB |

`docs/nginx-selfhost.conf` (also in `dist/` after packaging) is a complete nginx server block for a path such as
`/superkarts/`: replace the folder, the path and the host name. This example uses the public Nginx headers-more module (on Debian, `libnginx-mod-http-headers-more-filter`) to replace the cache and encoding headers on errors. Range requests use the uncompressed representation, including for files with a precompressed copy. Other web servers can implement the response table directly. `tools/check-selfhost.mjs` serves a copy of
`dist/site/` alone, from a temporary folder outside the project, with that file through the nginx installed here, and
plays it in a fresh browser profile (see "Checked"). Another server works when it sends the table above; for Apache,
`mod_headers` for the two isolation headers, `AddType application/wasm .wasm`, and no `mod_deflate` for the archives.

## The server as it is, and what changes

Looked at on 25 November 2026 over SSH, read only (`/etc/nginx/sites-available/games.nostalgiarealm.com`):

| | Now |
|---|---|
| Server | nginx 1.26.3 with `http_gzip_static_module`, HTTP/2; `conf.d/*.conf` included in the `http` block (RedCat Spookkasteel's cache map is there already) |
| The game's location | `location /redcatsuperkarts/` with `root /var/www/games.nostalgiarealm.com`, `try_files $uri $uri/ =404`, dynamic gzip (JSON, JS, CSS, SVG, TTF and `application/octet-stream`); before it `location = /redcatsuperkarts` (301) and the regex against dotfiles |
| Headers | from the server block: `Cache-Control: no-cache` (always), the security headers (`snippets/security-headers.conf`: HSTS, nosniff, X-Frame-Options, Referrer-Policy, a CSP without script rules); no isolation headers |
| The live build | `/var/www/games.nostalgiarealm.com/redcatsuperkarts/` (owner `rick`, 428 MB): `index.html`, `src/main.js` and `runtime-manifest.json` are byte for byte `../RedCat Superkarts/dist` |
| Request limits | `limit_req` only on the two WordPress sites' logins; none for the games |

What this port needs on top of that:

| Change | Why |
|---|---|
| `Cross-Origin-Opener-Policy: same-origin` and `Cross-Origin-Embedder-Policy: require-corp` on every answer of this port | The page, the game worker and the render worker share memory, which a browser allows only on an isolated page. **Without them no race starts**; the page says so (in Dutch, in the menu's style) and links to `classic/` |
| `Range` for `data/` | nginx's static module answers single ranges by itself (`206`); nothing to configure, but no `.gz` copy and no dynamic gzip may come in its way: the location has `gzip off` and the package has no `.gz` of the archives |
| `Cache-Control` by folder: `app/` and `data/` a year and `immutable`, `assets/` a day, the rest `no-cache` as now | `index.html` is asked for at every visit; what it names never changes under its name |
| `gzip_static on` | Sends the `.gz` copies (the module is there) |
| The security headers repeated in the location | A location with `add_header` lines of its own no longer inherits the server's |

The old version needs nothing new: it gets its own location, `classic/`, answered exactly as today (the server's
headers, its gzip). No `Cross-Origin-Resource-Policy` header is sent: everything the page loads is its own origin's.

**The folder.** The new port goes into a folder of its own **beside** the old one, not inside it: the JavaScript
port's `tools/deploy-website.sh` mirrors its build into `redcatsuperkarts/` with `--delete`, which would remove a
folder inside it.

```text
/var/www/games.nostalgiarealm.com/
├── redcatsuperkarts/           the JavaScript port, where it is now    ->  /redcatsuperkarts/classic/
└── redcatsuperkarts-recomp/    this port (the content of dist/site)    ->  /redcatsuperkarts/
```

The switch is a change of the nginx configuration and a reload; going back is the old configuration and a reload.
The JavaScript port's own `tools/deploy-website.sh` keeps working on `redcatsuperkarts/`; after the switch set
`RCSK_DEPLOY_URL=https://games.nostalgiarealm.com/redcatsuperkarts/classic/` in `~/.config/redcat-superkarts/deploy.env`,
or its check of the public address reports a difference.

Three configuration files, all in `dist/` after packaging (their sources are in this folder):

| File | Goes to | What it is |
|---|---|---|
| `nginx-redcatsuperkarts-cache.conf` | `/etc/nginx/conf.d/redcatsuperkarts-recomp-cache.conf` (`http` block) | What a browser may keep, by folder (`$redcatsuperkarts_cache_control`) |
| `nginx-redcatsuperkarts-test.conf` | `/etc/nginx/snippets/redcatsuperkarts-recomp-test.conf` | A temporary address, `/redcatsuperkarts-test/`, to try the upload on the real server |
| `nginx-redcatsuperkarts.conf` | `/etc/nginx/snippets/redcatsuperkarts-recomp.conf` | The two final locations: this port, and the old one at `classic/` |

**Not run through nginx here** (none is installed on this machine): the package was checked behind a stand-in server
that answers as these files describe (`tools/serve-site.mjs`). That is what the temporary address is for.

## Saves

The JavaScript port and this port keep their saves in the browser's `localStorage` under the same keys
(`rcsk.race-save.v1`, `rcsk.settings.v1`, `rcsk.selection.v1`, `rcsk.firsttime.*`), read and written by the same code.
`localStorage` belongs to the origin (`https://games.nostalgiarealm.com`), not to the folder, so **`/redcatsuperkarts/`
and `/redcatsuperkarts/classic/` share the saves automatically**: a visitor's Adventure profiles, highscores, records
and settings from the old version are there in the new one at the first visit, and playing either version updates the
same saves. Nothing to migrate, nothing to do on the server. (Other origins and the old desktop app: README, "Saves".)

## Putting it on the site

Commands marked *server* are run on the web server (`ssh Debian`), the others in this project's folder.

**1. A folder for the new port** (*server*). `/var/www/games.nostalgiarealm.com` belongs to root; the new folder gets
your account, as `redcatsuperkarts/` has.

```bash
sudo install -d -m 755 -o rick -g rick /var/www/games.nostalgiarealm.com/redcatsuperkarts-recomp && ls -ld /var/www/games.nostalgiarealm.com/redcatsuperkarts* && df -h /var/www
```

The package needs 380 MB there.

**2. The nginx files on the server.**

```bash
npm run package && rsync -a dist/nginx-redcatsuperkarts.conf dist/nginx-redcatsuperkarts-cache.conf dist/nginx-redcatsuperkarts-test.conf Debian:
```

(*server*) The first command must print nothing (no file of that name yet); then the copies, and a backup of the site's
configuration that is kept for going back (`cp -n`: a second run never overwrites it):

```bash
ls /etc/nginx/conf.d/redcatsuperkarts* /etc/nginx/snippets/redcatsuperkarts* 2>/dev/null
```

```bash
sudo cp ~/nginx-redcatsuperkarts-cache.conf /etc/nginx/conf.d/redcatsuperkarts-recomp-cache.conf && sudo cp ~/nginx-redcatsuperkarts-test.conf /etc/nginx/snippets/redcatsuperkarts-recomp-test.conf && sudo cp ~/nginx-redcatsuperkarts.conf /etc/nginx/snippets/redcatsuperkarts-recomp.conf
```

```bash
sudo cp -n -p /etc/nginx/sites-available/games.nostalgiarealm.com /etc/nginx/sites-available/games.nostalgiarealm.com.bak-before-redcatsuperkarts-recomp
```

**3. The temporary address** (*server*). Adds one line, `include /etc/nginx/snippets/redcatsuperkarts-recomp-test.conf;`,
directly above `include /etc/nginx/snippets/barbiepaardrijclub.conf;`; the live game is not touched. The edit stops
without changing anything when the file is not as expected.

```bash
sudo python3 - <<'EOF'
p = '/etc/nginx/sites-available/games.nostalgiarealm.com'
s = open(p).read()
anchor = '    include /etc/nginx/snippets/barbiepaardrijclub.conf;\n'
line = '    include /etc/nginx/snippets/redcatsuperkarts-recomp-test.conf;\n'
assert s.count(anchor) == 1 and line not in s, 'unexpected file: nothing changed'
open(p, 'w').write(s.replace(anchor, line + '\n' + anchor))
EOF
```

```bash
sudo nginx -t && sudo systemctl reload nginx
```

`nginx -t` must say `syntax is ok` and `test is successful`; only then is it reloaded.

**4. Upload and check the temporary address.**

```bash
REDCAT_SITE_URL=https://games.nostalgiarealm.com/redcatsuperkarts-test/ tools/deploy-site.sh
```

```bash
npm run site:check -- --url https://games.nostalgiarealm.com/redcatsuperkarts-test/ --burst
```

The first builds, checks the package, uploads (the first time all of it, 367 MB) and ends with `all checks passed` from
`tools/site-check.mjs`; the second asks the real server for every file again and for what a browser asks for before a
first race, twice. A `note` is something that works but could be better (it says what). Then open
<https://games.nostalgiarealm.com/redcatsuperkarts-test/> in your own browsers (desktop, phone) and race: this is the
first time the port runs from the real server in a real browser, with sound. The saves there are already yours (same
origin).

**5. The switch** (*server*). Replaces the whole block `location /redcatsuperkarts/ { … }` (the one with
`root /var/www/games.nostalgiarealm.com;` and `try_files`) by `include /etc/nginx/snippets/redcatsuperkarts-recomp.conf;`
and removes the temporary address's line; the two locations above it (`= /redcatsuperkarts` and the regex against
dotfiles) stay. Checked on a copy of the live file (2026-11-25): exactly those lines change.

```bash
sudo python3 - <<'EOF'
import re
p = '/etc/nginx/sites-available/games.nostalgiarealm.com'
s = open(p).read()
test = '    include /etc/nginx/snippets/redcatsuperkarts-recomp-test.conf;\n\n'
block = re.findall(r'\n    location /redcatsuperkarts/ \{\n.*?\n    \}\n', s, re.S)
assert len(block) == 1 and 'try_files $uri $uri/ =404;' in block[0], 'unexpected file: nothing changed'
s = s.replace(block[0], '\n    include /etc/nginx/snippets/redcatsuperkarts-recomp.conf;\n').replace(test, '')
open(p, 'w').write(s)
EOF
```

```bash
sudo nginx -t && sudo systemctl reload nginx
```

Do it at a quiet moment. A reload drops no connection; somebody who has the old game open keeps what his page has
loaded, and the next file it asks for is no longer at its old address (the page then stops until it is loaded again,
which brings this port). The saves are in the browser, not in the page, and are the same for both versions. Everybody
else gets this port at the next visit, because the old page was always sent with `no-cache`.

**6. Check the public address.**

```bash
npm run site:check -- --url https://games.nostalgiarealm.com/redcatsuperkarts/ --classic
```

Then, in a browser that played the JavaScript port there: the menu shows its players and records; `classic/` opens the
old version with the same saves.

**Going back** (*server*):

```bash
sudo cp /etc/nginx/sites-available/games.nostalgiarealm.com.bak-before-redcatsuperkarts-recomp /etc/nginx/sites-available/games.nostalgiarealm.com && sudo nginx -t && sudo systemctl reload nginx
```

Nothing in a visitor's browser has to be undone. The new folder and the snippet files may stay; they are not used.

## A later build

```bash
tools/deploy-site.sh --dry-run
```

```bash
tools/deploy-site.sh
```

One command builds the site, checks the package, uploads and checks the public address (`tools/deploy-site.sh`;
settings in `~/.config/redcat-superkarts/deploy-site.env`: `REDCAT_SITE_HOST` (default `Debian`), `REDCAT_SITE_PATH`
(default `/var/www/games.nostalgiarealm.com/redcatsuperkarts-recomp`), `REDCAT_SITE_URL`). It needs no `sudo`: the
folder belongs to your account.

- It refuses a destination that is not an absolute path ending in `/redcatsuperkarts-recomp`, and a folder on the
  server that is neither empty nor holds a `build.json` of this project (the JavaScript port's folder is never its
  target).
- The new `app/<revision>/` is uploaded beside the one in use, and of `assets/` and `data/` only files whose content
  changed are sent. Then `index.html`, `index.html.gz` and `build.json` go together: that is the switch. nginx sends
  the `.gz` copy without comparing it with the file, so those two must never be uploaded apart.
- Nothing is deleted on the server. `tools/deploy-site.sh --prune` removes the revisions under `app/` that the live
  page no longer names; leave a day between an update and a prune, so pages that are still open keep their files.
- A change of the nginx files themselves still needs `sudo` on the server, as the first time (steps 2 and 5's
  `nginx -t` and reload).

## Checked

On 21 December 2026 (2.2.0), on the development machine:

- **Another origin, a real nginx** (`node tools/check-selfhost.mjs`, `evidence/selfhost/result.json`, 15 of 15): a copy
  of `dist/site/` under `/superkarts/` served by nginx 1.22.1 with [`nginx-selfhost.conf`](nginx-selfhost.conf) as it
  is (only the paths and a local port put in): `nginx -t` takes it; the redirect, COOP/COEP, `no-cache` on the page,
  `application/wasm` kept for good, `.gz` to a client that takes it, the MIME types of JSON, scripts, WAV and MP4 (by
  ranges), `assets/` kept a day, `data/rcs.img` and `data-de/rcs.img.delta` by exact 206 ranges (not packed), 416
  beyond the end, 404 for a dotfile and a missing file. Then a fresh Chromium profile through it, three times: Dutch
  and German each with a QuickRace driven with sound, finished, saved, the page opened again (menu, save and settings
  kept) and the next country loaded, every kept byte equal to the original files; and Dutch behind a 30 per 5 s limit
  in front of nginx. nginx's own log: 816 requests, 314 archive ranges, no archive fetched whole, German files from
  `data-de/`, nothing from this site.
- **Request limits** (`tools/check-rate-limit.mjs`): the table under [Hosts that limit requests](#hosts-that-limit-requests).

On 25 November 2026, on the development machine (`evidence/package/result.json`):

- **The folder** (`npm run package:check`): the revision is its content's; every file the page, the scripts reachable
  from it (the game worker, the render worker, the file loader and the host among them) and the style sheets refer to
  is there; the 89 game files are `files.json`'s at their sizes, and nothing else is in `data/` (no `debug.txt`, no
  program); every file the lists name is in `files.json`; the loading screens and voices the menu names through
  `manifest.json` (429) and the movies are in `assets/`; the `.gz` copies unpack to their files and there is none next
  to the archives, voices or movies; names are plain and differ in more than case.
- **The stand-in server's answers** (`tools/serve-site.mjs`): the redirect, the isolation headers, each folder's cache
  rule, `.gz` to a client that takes it, 304, `rcs.img` by a byte range from a client that takes gzip (206, the exact
  bytes, not packed), 416 beyond the end, 404 for a missing script and a dotfile, nothing outside the prefix;
  `classic/` (the JavaScript port's `dist/`) as the site answers it today.
- **`tools/site-check.mjs`** against the stand-in server, with `--classic --burst`: all checks pass.
- **Headless Chromium, 25 ms before every answer** (software WebGL): the menu comes up with every picture and nothing
  missing; a QuickRace from the menu (Nederland) loads in 1.7 s from its loading screen, runs, is finished with the
  race's cheat, and the debrief and highscore follow; a second QuickRace on Groot-Brittannië in the same page; the game
  thread waited 0 and 1 time; nothing is asked for outside `/redcatsuperkarts/`. A second visit fetches no script or
  module file again.
- **Not supported**: without the isolation headers the menu shows "De races kunnen in deze browser niet starten: …"
  with a link to `classic/`; with WebGL 2 on an OffscreenCanvas taken away, the same notice naming WebGL 2.
- **Playwright's Firefox** (146, headless) on the package: the page is isolated and a race runs (`--firefox`).

Not checked:

- **Apache, Caddy and hosted static services** (only nginx was run), and a host with TLS of its own (the local nginx
  served plain HTTP on 127.0.0.1, which browsers treat as secure).
- **A real network, a real GPU, phones, Safari.** The delay was a fixed 25 ms per answer on one machine. About 30 MB
  have to arrive before a first race starts.
- **The desktop app** on this package (another check: `tools/desktop-check.mjs`, [`building.md`](building.md)).
