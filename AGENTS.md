# Working on RedCat SuperKarts Classic

This checkout contains the 1.x Dutch JavaScript and Three.js reconstruction of *RedCat SuperKarts*, with an Electron desktop wrapper. Its six circuits, Adventure and QuickRace use the original assets and behavior recovered from the Windows game. It is the `javascript-port` line. The sibling `RedCat Superkarts Recomp` project maintains the 2.x Wasm race and builds on this port's menu, touch controls and saves.

## Public source builds and independent hosting

For each release, verify a fresh clone of the public GitHub tag can build a playable browser export and personal Windows, Linux and macOS packages using its documented public inputs. Keep the GitLab mirror equivalent. Include the required runtime assets, dependency locks, packaging configuration and restoration steps. Check large inputs by hash. Document any missing public inputs or unverified platforms. Keep personal packaging independent of maintainer credentials, signing and upload steps.

Document how to serve the complete browser export on a separate website. Record the output directory, base path and required MIME types, HTTPS, ranges, headers and cache settings. Test the export from a separate origin with a clean profile through a real gameplay action with sound and save/reopen where supported. Verify the same files are served without depending on the maintainer’s site or original CD. Link the build commands, hosting steps and evidence from README.md and the release notes. [Shared porting rule](/home/rick/Documents/Work/Ports/preferences/source-builds-and-self-hosting.md)

## Standing rules for port changes

Fix every bug you find in the port, including defects inherited from the original game. Correct behavior takes priority over reproducing a native bug. Cover visual glitches, audio, video and synchronization problems, input, gameplay, saves, crashes, deadlocks and softlocks. Preserve intended mechanics and keep the original files unchanged.

Record every difference you find between the original and the port in the parity report, even outside planned tests. Describe both behaviors, the affected edition and platform, the player impact and the reason if known. Include intentional changes, additions, omissions, fixes to original bugs and unresolved discrepancies. Link existing evidence, flag uncertain comparisons and update the status after fixes and retests. For each bug, include reproduction steps, the intended outcome and the verified fix. Add a regression check and replay the failing path through the next milestone, including save and reload where applicable. Verify that play can continue. Keep unresolved defects open even when the original has the same problem.

### Testing scope

Follow [the shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md) (2026-12-20). Full functional parity testing (every circuit, mode, difficulty and Adventure event) is not required and not offered by default; Rick asks for deeper testing when he wants it. A change or release is done when these pass and no crash, hang, softlock or progression blocker is open:

- Shared layers: `npm test`, `npm run test:parsers` and `npm run test:driving` as far as the change touches them.
- Representative event: the first Adventure event from a new profile, raced to the finish with one failed qualification and retry, then quit, relaunch and check profile, records, unlocks and settings.
- Smoke: each of the six circuits started in QuickRace and driven briefly: load, render, sound and input without a crash.
- Configurations: Playwright Chromium, Firefox and WebKit; Android Chrome (touch targets, both orientations, resize during play, input alignment); the Electron packages launching to a visible first screen (Windows in a fresh Wine prefix, see `wine-startup.md` next to the shared rule); fullscreen and resize; the cogwheel at representative scale stops and each MSAA level.
- Website releases: the upgrade and request-limit checks below. Heap headroom at the heaviest transition and the slow Android CPU check on a representative race.

### In-game settings for 3D play

- Put all applicable gameplay and graphics settings added by the port in one in-game cogwheel menu. Press **F9** to hide or show the cogwheel once per press. Ignore key repeat and consume the key so gameplay gets no stray action. A hidden cogwheel must stop intercepting input. Let players open settings and restore the cogwheel with touch or a controller without a keyboard.
- Offer Auto/native and preset rendering resolutions, a **0.25× to 5× render-scale slider in 0.25× steps** (20 stops including 0.75×), and independent **MSAA Off, 2×, 4× and 8×**. At the default 1×, use the viewport size times device pixel ratio for Auto, or the selected preset at the current aspect ratio. Scale both internal 3D dimensions. Render above native and downsample to the viewport while keeping the HUD, text and input coordinates aligned.
- Apply and remember choices without losing progress. Show the effective resolution, scale and sample count. Explain unsupported combinations and keep a working configuration if allocation fails. Test a representative set of scale stops (for example 0.25×, 1×, 2× and 5×), each MSAA level, F9 visibility, touch and controller access, live resize, rotation, fullscreen and relaunch.

### Website upgrades for returning players and open tabs

Before publication, rehearse the upgrade from the previous release on the same HTTPS origin and release URLs ([website-updates.md](/home/rick/Documents/Work/Ports/preferences/website-updates.md)) and run the local request-limit test ([web-host-request-limits.md](/home/rick/Documents/Work/Ports/preferences/web-host-request-limits.md)). Simulate an update locally for a first release. Use separate disposable persistent browser profiles with real HTTP and disk caching. Protect real saves. Test three paths on staging and again across the authorized live switch. Prepare the returning profiles and open tabs before switching. Keep local-only tasks on staging.

1. Launch the new build in a clean profile as a control.
2. Play the old build, create a guest where supported, change settings, earn progress and save. Partially cache media through gameplay. Close the browser before the switch and reopen the same profile and URL afterwards.
3. Repeat the setup in another profile. Leave the old tab and its workers running through the switch. Continue without reloading. Clearing or disabling caches, injecting saves or mocking responses alone cannot prove an upgrade.

Enter previously unvisited content, read new ranges of partially cached archives where applicable, play media, advance, save, exit and restart on the new version. Verify settings and progress. Use the Classic website path. Enter a new Adventure circuit, finish the event and check the profile, records and unlocks after relaunch.

In staging, change validators on byte-identical media. Record `Range`, `If-Range`, `ETag`, `Last-Modified`, status, `Content-Range` and actual transferred bytes. Verify exact `206` ranges and lengths on range hosts. Handle legitimate full `200` responses safely without mixing versions. Fail stale or mixed code or media, worker crashes, stalls, lost state and unnecessary full downloads even when play continues.

Use versioned URLs or equivalent and retain assets needed by old tabs. Preserve validators only for verified byte-identical media on independent staging copies when needed. Never reuse validators for changed bytes. Record reproducible per-version evidence, gaps, fixes and retests in `docs/functional-parity.md`. Distinguish staged results from live verification.

## Find the right implementation

| Area | Entry points |
|---|---|
| Menus, profiles and settings | [source/main.js](source/main.js) starts the app. [source/native-menu.js](source/native-menu.js) drives the reconstructed forms, [source/race-save.js](source/race-save.js) handles race save data, and [source/settings.js](source/settings.js) handles preferences. |
| Handling, AI, bonuses, laps or results | [source/race-simulation.js](source/race-simulation.js) composes the implementations in [source/simulation/](source/simulation/). The `native-*.js` modules encode recovered behavior in JavaScript. Consult [original-source/](original-source/README.md) for recovered C, assembly and source addresses. |
| Presentation, input and sound | [source/driving-view.js](source/driving-view.js) drives the racing view. Start with [source/race-hud.js](source/race-hud.js) for HUD changes and [source/input.js](source/input.js) for controls. [source/](source/README.md) also contains the editable HTML, CSS and audio modules. |
| Source material and remaining gaps | [Feature parity](docs/feature-parity.md), [remaining work](docs/remaining-work.md) and [documentation index](docs/README.md) link the native evidence and focused findings. Use [validation](docs/validation.md) for the scope of runtime comparisons. |

## Run a change

Use Node.js 24 and run `npm ci` in the project root. If `public/assets/` has not been prepared, follow [the README's asset preparation instructions](README.md#prepare-original-assets). `npm run prepare:assets` reads an installed game, extracted disc, local fonts and the listed conversion tools. Its asset manifests trace converted data to the originals.

Run `npm start` and open the local server on port 4173. The server bundles the editable files from `source/` into the root `index.html`, `src/` and `runtime-manifest.json`. While it is running, use `npm run bundle` and reload after edits. `npm run build` creates the separate static site in `dist/`. Desktop startup and packaging use [electron/](electron/) and [the desktop instructions](docs/desktop.md).

Use `npm test` for JavaScript unit tests, `npm run test:parsers` for original-format readers, or `npm run test:driving` for the browser driving path. The [test guide](tests/README.md) and [development guide](docs/development.md) identify browser, asset and server prerequisites and where the evidence is written. Keep the guide current when runtime entry points or output locations change.
