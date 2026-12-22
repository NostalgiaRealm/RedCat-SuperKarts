# Working on RedCat SuperKarts Recomp

This is the 2.x browser and Electron port. It recompiles the original `rcskspel.dat` from x86 to WebAssembly at build time. That module runs the race. The menu, save system and settings descend from the 1.x JavaScript reconstruction in the sibling `RedCat Superkarts` project. The starting grid launches either the Dutch or the German edition. Both discs have the same race executable, while menu resources, speech, HUD data and Adventure progression differ. Keep the edition-specific saves and shared settings compatible with existing players.

## Public source builds and independent hosting

For each release, verify a fresh clone of the public GitHub tag can build a playable browser export and personal Windows, Linux and macOS packages using its documented public inputs. Keep the GitLab mirror equivalent. Include the required runtime assets, dependency locks, packaging configuration and restoration steps. Check large inputs by hash. Document any missing public inputs or unverified platforms. Keep personal packaging independent of maintainer credentials, signing and upload steps.

Document how to serve the complete browser export on a separate website. Record the output directory, base path and required MIME types, HTTPS, ranges, headers and cache settings. Test the export from a separate origin with a clean profile through a real gameplay action with sound and save/reopen where supported. Verify the same files are served without depending on the maintainer’s site or original CD. Link the build commands, hosting steps and evidence from README.md and the release notes. [Shared porting rule](/home/rick/Documents/Work/Ports/preferences/source-builds-and-self-hosting.md)

## Standing rules for port changes

Fix every bug you find in the port, including defects inherited from the original game. Correct behavior takes priority over reproducing a native bug. Cover visual glitches, audio, video and synchronization problems, input, gameplay, saves, crashes, deadlocks and softlocks. Preserve intended mechanics and keep the original files unchanged.

Record every difference you find between the original and the port in the parity report, even outside planned tests. Describe both behaviors, the affected edition and platform, the player impact and the reason if known. Include intentional changes, additions, omissions, fixes to original bugs and unresolved discrepancies. Link existing evidence, flag uncertain comparisons and update the status after fixes and retests. For each bug, include reproduction steps, the intended outcome and the verified fix. Add a regression check and replay the failing path through the next milestone, including save and reload where applicable. Verify that play can continue. Keep unresolved defects open even when the original has the same problem.

### Testing scope

Follow [the shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md) (2026-12-20). Full functional parity testing (every circuit, mode, difficulty, Adventure event and edition) is not required and not offered by default; Rick asks for deeper testing when he wants it. A change or release is done when these pass and no crash, hang, softlock or progression blocker is open:

- Shared layers: `node tools/run-checks.mjs` (select with `--list`/`--only`) and `tools/run-headless.mjs` for the race module.
- Representative event: the first Dutch Adventure event from a new profile, raced to the finish with one failed qualification and retry, then quit, relaunch and check profile, records, unlocks and settings.
- Smoke: each of the six circuits started in QuickRace; the German edition from the chooser into one race with German HUD and voices.
- Configurations: Playwright Chromium, Firefox and WebKit; Android Chrome (touch targets, both orientations, resize during play, input alignment); the Electron packages launching to a visible first screen (Windows in a fresh Wine prefix, see `wine-startup.md` next to the shared rule); fullscreen and resize; the cogwheel at representative scale stops and each MSAA level.
- Website releases: the upgrade and request-limit checks below. Heap headroom at the heaviest transition and the slow Android CPU check on a representative race (`tools/check-session-memory.mjs`).

### Language chooser

Use the original SuperKarts artwork for the starting grid on the web and in the desktop app. Keep **Nederlands** and **Deutsch** directly playable with one click, tap or activation. Give both choices clear focus and pressed states. Focus the last edition played or, on a first visit, the browser's preferred supported language. Check keyboard, touch and controller selection, the return button in the menus, and the layout on desktop and on phones in both orientations. [Shared chooser guidance](/home/rick/Documents/Work/Ports/preferences/game-languages.md#make-the-language-chooser-part-of-the-game)

### In-game settings for 3D play

- Put all applicable gameplay and graphics settings added by the port in one in-game cogwheel menu. Press **F9** to hide or show the cogwheel once per press. Ignore key repeat and consume the key so gameplay gets no stray action. A hidden cogwheel must stop intercepting input. Let players open settings and restore the cogwheel with touch or a controller without a keyboard.
- Offer Auto/native and preset rendering resolutions, a **0.25× to 5× render-scale slider in 0.25× steps** (20 stops including 0.75×), and independent **MSAA Off, 2×, 4× and 8×**. At the default 1×, use the viewport size times device pixel ratio for Auto, or the selected preset at the current aspect ratio. Scale both internal 3D dimensions. Render above native and downsample to the viewport while keeping the HUD, text and input coordinates aligned.
- Apply and remember choices without losing progress. Show the effective resolution, scale and sample count. Explain unsupported combinations and keep a working configuration if allocation fails. Test a representative set of scale stops (for example 0.25×, 1×, 2× and 5×), each MSAA level, F9 visibility, touch and controller access, live resize, rotation, fullscreen and relaunch.

### Website upgrades for returning players and open tabs

Before publication, rehearse the upgrade from the previous release on the same HTTPS origin and release URLs ([website-updates.md](/home/rick/Documents/Work/Ports/preferences/website-updates.md)) and run the local request-limit test ([web-host-request-limits.md](/home/rick/Documents/Work/Ports/preferences/web-host-request-limits.md)). Simulate an update locally for a first release. Use separate disposable persistent browser profiles with real HTTP and disk caching. Protect real saves. Test three paths on staging and again across the authorized live switch. Prepare the returning profiles and open tabs before switching. Keep local-only tasks on staging.

1. Launch the new build in a clean profile as a control.
2. Play the old build, create a guest where supported, change settings, earn progress and save. Partially cache media through gameplay. Close the browser before the switch and reopen the same profile and URL afterwards.
3. Repeat the setup in another profile. Leave the old tab and its workers running through the switch. Continue without reloading. Clearing or disabling caches, injecting saves or mocking responses alone cannot prove an upgrade.

Enter previously unvisited content, read new ranges of partially cached archives where applicable, play media, advance, save, exit and restart on the new version. Verify settings and progress. Run the route in Dutch and German. Enter a new Adventure event, verify race audio and HUD language, finish the race and check separate progress and shared settings.

In staging, change validators on byte-identical media. Record `Range`, `If-Range`, `ETag`, `Last-Modified`, status, `Content-Range` and actual transferred bytes. Verify exact `206` ranges and lengths on range hosts. Handle legitimate full `200` responses safely without mixing versions. Fail stale or mixed code or media, worker crashes, stalls, lost state and unnecessary full downloads even when play continues.

Use versioned URLs or equivalent and retain assets needed by old tabs. Preserve validators only for verified byte-identical media on independent staging copies when needed. Never reuse validators for changed bytes. Record reproducible per-version evidence, gaps, fixes and retests in `docs/functional-parity.md`. Distinguish staged results from live verification.

## Follow the running game

| Area | Files and responsibilities |
|---|---|
| Choose a language and start a race | [source/chooser.js](source/chooser.js), [source/edition.js](source/edition.js) and [source/locale.js](source/locale.js) manage edition selection and texts. [source/main.js](source/main.js) and [source/menu/](source/menu/) run the shell. [source/race-runner.js](source/race-runner.js) starts each race worker. |
| Run the original program | [tools/recomp/build.py](tools/recomp/build.py) produces `public/game/rcskspel.wasm`, metadata and its native-address map. [source/web/worker.js](source/web/worker.js) runs it. [source/host/race.js](source/host/race.js) handles the race loop. [source/host/race-handoff.js](source/host/race-handoff.js) carries the menu settings and results across the original INI interface. |
| Draw a frame or play audio | [source/render/recorder.js](source/render/recorder.js) captures the race's Direct3D calls. [source/web/render-worker.js](source/web/render-worker.js) replays them using WebGL2 on an OffscreenCanvas (or, where a browser has WebGL 2 only on the page, the same code runs on the page: `PageRenderThread` in race-runner.js). The DirectSound implementation in [source/host/dsound.js](source/host/dsound.js) feeds [the page's audio layer](source/web/audio.js). |
| Fetch files on a busy host | [source/web/fetch-gate.js](source/web/fetch-gate.js) waits out 429/503 for the page and both workers together and refuses an HTML page in place of a file; [source/web/game-files.js](source/web/game-files.js) checks every range answer and puts the German archives together from the Dutch ones and their deltas ([public/game/de/share.json](public/game/de/share.json), written by [tools/share-editions.mjs](tools/share-editions.mjs)). |
| Look up native and edition evidence | [original-source/](original-source/README.md) contains recovered code and indexes. [original-source-de/](original-source-de/menu-differences.md) documents the German menu binary. Read [the recompiler guide](docs/recompiler.md), [host guide](docs/host.md) and [intentional differences](docs/intentional-differences.md) for relevant changes from retail. |

## Build, run and check locally

Use Node.js 24 and `npm ci`, which restores the race's original files from [game-data/](game-data/) (64 MiB parts and the German deltas, checked by SHA-256; [tools/game-data-store.mjs](tools/game-data-store.mjs)). The tools read them from there unless `SUPERKARTS_DATA` or `SUPERKARTS_DISC` points at an installation or CD copy; regenerate the store with `npm run share` and `npm run game-data split` only from the CD copies. The recompiler takes the local `original-source/` export when available, with `SUPERKARTS_ORIGINAL_SOURCE` as an override. The development server also needs the original installed race data. [The README](README.md#run-it) describes the sibling checkout defaults and `SUPERKARTS_DATA`. [tools/editions.mjs](tools/editions.mjs) maps disc data for each edition.

Run `npm run recompile` to regenerate the race module after translator changes. Set `RCSK_PYTHON` to an interpreter with Capstone installed. Start the development server with `node tools/serve.mjs` and open it on port 4190. It supplies the cross-origin isolation headers needed by the workers. Open `/dev/race.html` on that server for an isolated race. For a distribution, `npm run package` assembles `dist/site/` from the generated game files and both editions' assets. [Hosting](docs/hosting.md) lists which manifests, preload lists and asset packages to regenerate after their inputs change.

For chooser changes, build the site and run `node tools/check-chooser.mjs --browser chromium` on each supported engine (replace `chromium` with `firefox` or `webkit`). It exercises both editions and writes its reports and screenshots in `evidence/chooser/`. [Artwork sources and mobile checks](docs/functional-parity.md#starting-grid-language-chooser-local-build-2026-12-22).

For the in-race cogwheel run `node tools/check-gear.mjs`; for downloads on a limiting host `node tools/check-rate-limit.mjs` (local servers only: `--limit`, `--status 503`, `--retry-after`, `--blackout`, `--lang de`, `--site dist/site`). For a change to the race itself, `node tools/run-headless.mjs --ticks 400 --gas --pos-every 40` exercises the translated code without a renderer. For menu handoff, input, rendering or memory changes, select a relevant check with `node tools/run-checks.mjs --list` and `--only`. [tools/check-session-memory.mjs](tools/check-session-memory.mjs) measures repeated races.

The release round of the testing scope, each on `dist/site` after `npm run package`: `node tools/check-representative.mjs` (the representative event, driven by the test driver `?bot=keys`, [source/host/bot.js](source/host/bot.js)), `node tools/check-smoke.mjs --browser chromium|firefox|webkit` (six circuits, German, Square, fullscreen; `--page-drawing` for the page fallback), `node tools/check-android.mjs` (a booted emulator or phone), `node tools/check-selfhost.mjs` (a real nginx), `tools/wine/check-wine.sh` (the Windows installer and zip in fresh prefixes) and, for a website release, `tools/rehearse-upgrade.sh` with `tools/check-upgrade.mjs` on a staging copy of the live site. Record results and defects in [docs/functional-parity.md](docs/functional-parity.md). See [release notes](docs/releases/) for tested environments and [desktop build instructions](docs/building.md) for the Electron package. Update this guide when entry points, edition mappings or build inputs change.
