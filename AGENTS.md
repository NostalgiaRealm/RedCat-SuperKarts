# Working on RedCat SuperKarts Recomp

This is the 2.x browser and Electron port. It recompiles the original `rcskspel.dat` from x86 to WebAssembly at build time. That module runs the race. The menu, save system and settings descend from the 1.x JavaScript reconstruction in the sibling `RedCat Superkarts` project. A chooser selects Dutch or German. Both discs have the same race executable, while menu resources, speech, HUD data and Adventure progression differ. Keep the edition-specific saves and shared settings compatible with existing players.

## Follow the running game

| Area | Files and responsibilities |
|---|---|
| Choose a language and start a race | [source/chooser.js](source/chooser.js), [source/edition.js](source/edition.js) and [source/locale.js](source/locale.js) manage edition selection and texts. [source/main.js](source/main.js) and [source/menu/](source/menu/) run the shell. [source/race-runner.js](source/race-runner.js) starts each race worker. |
| Run the original program | [tools/recomp/build.py](tools/recomp/build.py) produces `public/game/rcskspel.wasm`, metadata and its native-address map. [source/web/worker.js](source/web/worker.js) runs it. [source/host/race.js](source/host/race.js) handles the race loop. [source/host/race-handoff.js](source/host/race-handoff.js) carries the menu settings and results across the original INI interface. |
| Draw a frame or play audio | [source/render/recorder.js](source/render/recorder.js) captures the race's Direct3D calls. [source/web/render-worker.js](source/web/render-worker.js) replays them using WebGL2 on an OffscreenCanvas. The DirectSound implementation in [source/host/dsound.js](source/host/dsound.js) feeds [the page's audio layer](source/web/audio.js). |
| Look up native and edition evidence | [original-source/](original-source/README.md) contains recovered code and indexes. [original-source-de/](original-source-de/menu-differences.md) documents the German menu binary. Read [the recompiler guide](docs/recompiler.md), [host guide](docs/host.md) and [intentional differences](docs/intentional-differences.md) for relevant changes from retail. |

## Build, run and check locally

Use Node.js 24 and `npm ci`. The recompiler takes the local `original-source/` export when available, with `SUPERKARTS_ORIGINAL_SOURCE` as an override. The development server also needs the original installed race data. [The README](README.md#run-it) describes the sibling checkout defaults and `SUPERKARTS_DATA`. [tools/editions.mjs](tools/editions.mjs) maps disc data for each edition.

Run `npm run recompile` to regenerate the race module after translator changes. Set `RCSK_PYTHON` to an interpreter with Capstone installed. Start the development server with `node tools/serve.mjs` and open it on port 4190. It supplies the cross-origin isolation headers needed by the workers. Open `/dev/race.html` on that server for an isolated race. For a distribution, `npm run package` assembles `dist/site/` from the generated game files and both editions' assets. [Hosting](docs/hosting.md) lists which manifests, preload lists and asset packages to regenerate after their inputs change.

For a change to the race itself, `node tools/run-headless.mjs --ticks 400 --gas --pos-every 40` exercises the translated code without a renderer. For menu handoff, input, rendering or memory changes, select a relevant check with `node tools/run-checks.mjs --list` and `--only`. [tools/check-session-memory.mjs](tools/check-session-memory.mjs) measures repeated races. See [release notes](docs/releases/) for tested environments and [desktop build instructions](docs/building.md) for the Electron package. Update this guide when entry points, edition mappings or build inputs change.
