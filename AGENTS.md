# Working on RedCat SuperKarts Classic

This checkout contains the 1.x Dutch JavaScript and Three.js reconstruction of *RedCat SuperKarts*, with an Electron desktop wrapper. Its six circuits, Adventure and QuickRace use the original assets and behavior recovered from the Windows game. It is the `javascript-port` line. The sibling `RedCat Superkarts Recomp` project maintains the 2.x Wasm race and builds on this port's menu, touch controls and saves.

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
