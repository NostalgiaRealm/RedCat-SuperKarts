# Changelog

## Unreleased

### Added

- `.recomp.json`: what the project is, from which release and how far along, in the format of [recomp.fyi](https://recomp.fyi/spec), so lists such as recomp.board show it as the project describes itself.

## 2.1.0 — 2026-12-11

**The German edition, and a language chooser.** Saves and settings carry over. See the
[2.1.0 release notes](docs/releases/2.1.0.md).

### Added

- **Deutsch:** the German edition of the game (RCKARTDE, v 1.0.0.8) beside the Dutch one. It runs the same recompiled
  race (the race program is byte for byte the same on both discs) with the German disc's race files (voices, HUD texts,
  track data) and the German menu: art, voices, movies, help, texts, forms, and its own briefing and picture tables, so
  the adventure starts in Germany. The German menu program was decompiled and compared with the Dutch one
  (`original-source-de/menu-differences.md`).
- **Language chooser** when the game starts, as in Alex Builds His Farm: Nederlands or Deutsch, remembered for next
  time (the browser's language decides the first time), with a 文 / A button in the menus to come back to it. Keyboard,
  touch and pad.
- The port's own texts (settings, touch controls, notices) in German too (`source/locale.js`).
- Each language keeps its own Adventure profiles, highscores, records and unlocks; settings are shared.

## 2.0.3 — 2026-11-26

A clearer look back, and every intentional difference from the original listed in the README. Saves and settings are
unchanged. See the [2.0.3 release notes](docs/releases/2.0.3.md).

### Changed

- **Look back (key 3 held)** is framed like A2 Racer 4's: the camera stands well in front of the kart, looking back
  over it at the track and the karts behind (140 units ahead, 33 up, aimed where the chase camera aims). The
  original's camera stood close in front and looked up past the kart, showing its front and sky. An intentional
  difference from the original (`source/host/look-back.js`, a wrap of the camera mode setter 0x41e280).
- **README:** a section "Intentional differences from the original" lists every one of them.

## 2.0.2 — 2026-11-26

Fixes kart wheels that glitched at speed, above all with a speed powerup on Normaal or Moeilijk. Saves and settings
are unchanged. See the [2.0.2 release notes](docs/releases/2.0.2.md).

### Fixed

- **Wheels glitching at speed.** The picture blends the game's last two 25 ms steps, and a kart's wheels and driver
  were matched by nearest place over all karts: in a pack a wheel took another kart's wheel, and when a turbo carried
  a kart further in a step than its wheels lie apart, its own other wheel, so it was drawn halfway between two wheels
  or cut loose from its body. A kart's body, wheels and driver are now matched only with the same kart's, by their
  place on the kart, and move together; karts and the camera are cut loose only by a jump of more than 150 units (a
  rescue). Checked by `tools/checks/wheel-probe.mjs`.

## 2.0.1 — 2026-11-26

Fixes stationary objects that snapped out of place and back while racing. Saves and settings are unchanged. See
the [2.0.1 release notes](docs/releases/2.0.1.md).

### Fixed

- **Objects snapping in and out of place.** The picture blends the game's last two 25 ms steps. Something without
  a counterpart in the step before (an object coming into view, a growing skid mark, or one whose twin another draw
  took, about one every two steps) was drawn with the newer step's camera, up to a whole step ahead of the scene
  around it, and jumped back the step after. It is now seen through the same blended camera as the rest. Objects that
  did not move are matched with their exact twin first, and the others closest pairs first, so neighbouring puffs
  of smoke no longer swap. Checked by `tools/checks/pairing-probe.mjs`.

## 2.0.0 — 2026-11-25

**A new port: the race now runs the game's own original code.** Until now RedCat SuperKarts was a
reconstruction written by hand in JavaScript and Three.js. In 2.0.0 the original race program, `rcskspel.dat`
(Davilex, 2000), is recompiled from x86 machine code to WebAssembly. Physics, AI, rules, timing, HUD, camera,
sound and the race's own screens (pause, quit requester, finish and game over) are the original code as
shipped. A JavaScript layer gives it what Windows and DirectX 5 gave it: files, timers, input, sound
(DirectSound and DirectShow on Web Audio) and a Direct3D render driver drawn with WebGL 2. The menu, saves and
settings are the JavaScript reconstruction's, unchanged. See the [2.0.0 release notes](docs/releases/2.0.0.md).

### Your saves

- Profiles, highscores, records, unlocked countries and settings carry over: on the website at the same
  address, and in the desktop app, which keeps the 1.0.x app's identity and save folder. Nothing is reset.
- **Opslag exporteren / Opslag importeren** (Meer instellingen → Opslag) moves saves between sites or
  browsers as a file.

### Kept from the JavaScript reconstruction, around the original code

- The original menus, Adventure, QuickRace, highscores, intro and reward movies, help, settings.
- Any screen shape (wider shows more at the sides), the HUD laid out like 1.0.3's, resolution, render scale
  and MSAA, pictures smoothed to the display's rate between the game's 25 ms steps.
- Keyboard, controller and touch controls; the pad and the touch wheel steer through the game's own analog
  joystick code.
- Schaduwen op het wegdek, Motorlicht volgt de kart, Vrij vliegen, recovery of a stuck kart, a pause when
  the window loses focus, FPS weergeven (new, off by default), at most 60 frames a second on phones.

### Changed

- The race is the original program, so it behaves as the original does, including where the
  reconstruction differed. What still differs from the original on purpose is listed in
  [docs/intentional-differences.md](docs/intentional-differences.md).
- Key bindings now work on letter keys as set; the original's own debug and cheat keys only work with
  `?cheats` in the address.
- The website needs a browser with cross-origin isolation, SharedArrayBuffer, WebAssembly and WebGL 2
  (current Chrome, Edge, Firefox; Safari not yet tested). Other browsers get a notice with a link to the
  previous version at `classic/`.
- A first race on the website downloads about 30 MB (1.0.3: about 15 MB); a second race on another track
  about 8 MB.

### The JavaScript reconstruction

Its source (up to 1.0.3 and the unreleased FPS counter) is on the branch `javascript-port`, and its releases
and tags are unchanged. On the website it stays at `classic/`.

## Earlier versions: the JavaScript reconstruction

Links in these entries point to the `javascript-port` branch.

## 1.0.3 — 2026-10-30

Source and desktop release for Linux x64, Windows x64, macOS Intel and macOS
Apple Silicon. The race is far lighter, above all on phones, and loads much
faster, and two optional improvements over the original are added. Gameplay is
unchanged. Existing saves, profiles, unlocks, settings and records keep working
without migration. See the [1.0.3 release notes](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/releases/1.0.3.md).

### Added

- `tools/deploy-website.sh` builds the website and uploads it to the Nginx
  server in one command, sending only changed files and checking the live site
  afterwards. `--dry-run` shows the changes first. See
  [hosting](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/hosting.md#deploy-to-the-website-with-one-command).
- **Schaduwen op het wegdek** in **Meer instellingen**, on by default: kart
  shadows lie on the road surface under each kart. The original shadow sits on
  one flat plane per track section, so it disappears below the road in places,
  such as France's start. Switch the setting off for the original shadow.
- **Motorlicht volgt de kart** in **Meer instellingen**, on by default: the
  light behind each kart's engine moves smoothly with the kart. Karts are drawn
  between game updates, but the light stayed at the latest update, so at speed
  it could sink into the engine and flicker. The original draws both from the
  same position once per update, so it never showed this.

### Changed

- Much smoother on phones. In emulated-phone tests the race needs about a quarter
  of the main-thread time, with far less garbage collection, half the draw calls
  and one full-screen pass less. Gameplay is unchanged and the Netherlands test
  frames are pixel-identical. See [mobile performance](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/mobile-performance.md).
- On phones and tablets **Automatisch** now stops at about 1 megapixel, which looks
  slightly softer. Choose **Volle schermresolutie** for every screen pixel.
- A race loads much faster: one mesh pack replaces 1,241 JSON requests, and the
  next race reuses decoded sounds.
- The website also works from a URL folder, such as
  `https://games.nostalgiarealm.com/redcatsuperkarts/`. It loads its files
  relative to the page instead of from the domain root, so the server no longer
  needs root-level `/assets/` and `/src/` locations.

## 1.0.2 — 2026-10-29

Source and desktop release for Linux x64, Windows x64, macOS Intel and macOS
Apple Silicon. A second comparison against the recovered original code
corrects Adventure, rescue, track, HUD and menu details, and the game now
calculates with the same double precision as the original. Existing saves,
profiles, unlocks, settings and records keep working without migration. See
the [1.0.2 release notes](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/releases/1.0.2.md) and the
[comparison report](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/original-comparison-2026-10-28.md).

### Changed

- Driving, collisions, opponents and effects now calculate with the original
  game's double precision instead of single precision. The original keeps its
  start-up precision setting with every DirectX runtime checked (5.0 to 9).
  Each difference is tiny, but races now follow the original's arithmetic.

### Fixed

- Adventure: Escape, controller B or Start on the result screen now counts the
  race instead of discarding it, Back is disabled in new-profile character
  selection, and the Adventure screen keeps the accepted profile rather than
  the last one browsed.
- Rescues: several karts rescued at once are handled newest first and retire
  as in the original, a homing rocket's arm shrinks with a rescued kart, and
  the player's wheels and slope forces use the shrinking kart during a rescue.
- Track: ground heights, slopes and the fallback planes use the original's
  plane calculation, and scenery and pickup rotations use its degree
  conversion.
- Bubble hits: the floating kart follows the route plane, and the player's
  slide resets as in the original.
- HUD: text, mesh positions and string scales follow the original's
  arithmetic.
- Menu sliders: arrow keys move 1, Page Up and Page Down move 17, Home is
  100 and End is 0. Clicking the track moves 17 towards the pointer and
  repeats while held, dragging follows the pointer, and the thumb sits at the
  original height. Touch and controller input are unchanged.
- The local development server no longer stops when a browser cancels a file
  request.

### Documentation and tests

- Extended the comparison report with the second pass, the precision switch
  and its evidence, and the follow-up fixes.
- Added original-instruction fixtures for both precisions, including the
  rescue queue, the rescue-scaled matrix, track planes, placement angles,
  HUD layout and kart sweeps with rails; the tests compare them exactly.
- Fixed browser tests that resumed only the clock, or started their own ticks
  behind the race clock.

## 1.0.1 — 2026-10-28

Source and desktop release for Linux x64, Windows x64, macOS Intel and macOS
Apple Silicon, with ten gameplay and menu corrections from a comparison
against the recovered original code. Existing saves, profiles, unlocks,
settings and records keep working without migration. See the
[1.0.1 release notes](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/releases/1.0.1.md) and the
[comparison report](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/original-comparison-2026-10-28.md).

### Fixed

- The player no longer waits 250 ms between bonus pickups; as in the
  original, only opponents have that cooldown.
- The starting rank now comes from the previous finished race's position, as
  the original reads it from Race.ini. A new save field carries it over
  unfinished races; older saves need no migration.
- Music and effects volumes of 29, 57 and 58% no longer lose 1%, and the
  effects volume no longer drops further on each race.
- The lap time stays frozen after the finish, including when the browser or
  desktop window loses focus during the results.
- The player's waypoint is chosen before the ground update, as for opponents.
- Keyboard throttle, brake and steering round like the original's
  single-precision arithmetic.
- Only keys that type a character skip the intro: arrow keys and Alt
  combinations no longer skip it, and Backspace now does. Controller, mouse
  and touch skipping are unchanged.
- The race's random number stream includes the original's draw when the
  player's record is first used. Normal play looks the same.
- Saved opponent result times use the opponents' current progress.
- The unused AI forced-route counter reads the efficiency level, as in the
  original.

### Documentation and tests

- Added the original-code comparison report, with evidence for each fix, the
  intentional differences kept and the open questions.
- Added focused tests for each fix and recorded unit and browser validation.
- Clarified the 1.0.0 publication scope and the source archive command.

## 1.0.0 — 2026-10-26

Source and desktop release for Linux x64, Windows x64, macOS Intel and macOS
Apple Silicon. The complete `original-source/` reference is published with the
source on GitHub and GitLab and included in release source archives. See the
[1.0.0 release notes](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/releases/1.0.0.md).

### Changed and fixed

- Moved editable port modules and the HTML/CSS inputs into `source/`, with a
  purpose guide. `src/` now contains generated runtime bundles; normal browser
  and desktop launches refresh and use them. Added `npm run bundle` for a local
  runtime refresh and updated documentation for the separate folders.
- Combined generated JavaScript into lazy-loaded bundles while keeping editable
  source modules. Added `npm run preview` and deferred renderer/AI loading from
  menus; existing save keys, formats and desktop profiles are unchanged.
- Reduced redundant HUD uploads and temporary transform/effect/item allocations.
- Shared browser/desktop file serving and fixed canceled track loads returning
  after Back. Hardened settings fallback without migrating valid saves.
- Reorganized documentation and corrected stale setup/status instructions while
  preserving historical evidence. See [the efficiency review](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/code-efficiency.md).
- Movies start immediately, retrying muted when the browser blocks sound.
  A bottom-left **Geluid inschakelen** button enables audio without restarting
  playback and enters fullscreen if needed. Removed the intro Start button
  and its overlapping startup notice.
- Added the original runtime's recovered C/assembly in `original-source/`,
  with input hashes, reproducible export tooling and explicit analysis limits.
- Restored original menu entry focus and name-entry Return-key release timing.
- Corrected bonus/turbo and engine-sound ordering within the player update.
- Restored sound continuity during native Pause/Quit screens and music restart
  polling; retained host focus-loss suspension across pending pause dismissal.
  See [the separate original-code comparison](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/full-source-audit.md).

### Distribution and compatibility

- Version 1.0.0 appears in **Instellingen → Meer instellingen** and desktop
  package metadata. `package.json` remains the version authority.
- Existing settings, Adventure profiles, unlocks, high scores and records keep
  their storage formats, browser origins and desktop profile location. No save
  reset or manual migration is required.
- Every release update must continue publishing the entire `original-source/`
  folder to both repositories and include it in source archives. These are
  recovered C-like pseudocode, assembly and provenance, not the original
  developers' authored source project.

### Release validation boundary

No tests, gameplay runs, package verification or build checks are run for this
release, as requested. Packages are built and published without those checks.
Earlier focused source and compatibility results remain historical evidence;
they do not establish that these 1.0.0 packages have been tested. Existing
original-game parity and target-device limits remain documented in
[remaining work](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/remaining-work.md).

## 0.9.0 — 2026-10-25

Source update since the published 0.1.0 release. All prepared assets needed
to run locally remain included. Desktop packages are available for Linux x64,
Windows x64, and macOS Intel and Apple Silicon.

### Added

- The current version appears in **Instellingen → Meer instellingen**.
  `package.json` holds the authoritative version, with a generated browser
  module and an npm version hook to keep the menu in sync.
- Redesigned touch controls: a proportional steering wheel on the left,
  an independent Alt-equivalent brake pedal and a small round bonus button.
  The wheel's upper half accelerates; its lower half brakes and reverses.
- Help Contents, Back, the original keyword Index and visited-topic History,
  using the links and contexts recovered from the original WinHelp file.
- Original-file sound audits and focused regression checks for Adventure
  briefings, menu flow, and power-up pickup and firing audio.

### Fixed

- Movies, including the intro and rewards, retain their complete original
  4:3 image without stretching or cropping at different window shapes.
- Race HUD meshes and original font quads share an RGB565 composition surface,
  preserving native draw order, keyed filtering and per-draw colour rounding.
- Touch contacts remain independent and clear on release, cancellation,
  focus loss, rotation and mode changes. The race HUD fits above the larger
  touch controls in short landscape layouts.
- Adventure pre-race speech now uses all 24 original briefing recordings.
  Selected-profile voices, modal returns, character Back navigation,
  first-visit handling and the awaited quit farewell follow the original flow.
- Help uses the appropriate original contexts and returns to the caller
  without losing settings drafts, focus or scroll position.
- The source server and Electron protocol serve the new SVG controls correctly.
- Smoke checks use the current renderer's world/HUD statistics, packed texture
  formats and actual HUD output. The older sound-trigger harness starts from
  the current simulation clock instead of assuming fixed-step elapsed time.

### Documentation and verification

- Eight desktop packages are published with this changelog and SHA-256
  checksums. Linux/Windows packaging runs on Linux; macOS DMG and ZIP creation
  runs on a Mac through a manually dispatched GitHub workflow. The existing
  `v0.9.0` game-source tag remains unchanged.
- All four platform payload checks pass with the same 6,868 game files.
  The packaged Linux app opens with the normal sandbox and shows version 0.9.0
  in Meer instellingen. Windows and macOS gameplay have not been runtime-tested.
- Reorganised the README for beginners while retaining its technical content;
  clarified local launch, desktop packaging and subdomain hosting instructions.
- Updated outdated research notes and separated current source changes from
  historical package and full-race results.
- Verified power-up audio against both original copies: 314 matching WAVs,
  3,001 isolated original instruction cases, 20 focused tests and 118 controlled
  browser cases. No gameplay audio change was needed; missing original sound
  names and dormant recordings remain silent.
- Earlier movie, HUD, Help, touch and menu changes retain their own focused
  validation records. This version update checks metadata consistency and
  the menu label in landscape and portrait; it does not rerun the full suite,
  full races or desktop package checks.

### Known limits

Complete original Windows race parity, a fresh full race matrix on the current
source, historical GPU precision and physical target-device validation remain
open. Windows packages have no publisher signature; macOS packages use ad-hoc
signing without notarization. See
[remaining work](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/remaining-work.md) and [validation](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/validation.md).

## 0.1.0 — previous source release

The first published source snapshot included the browser and Electron game,
prepared assets, original menus and race modes, local setup and packaging
instructions, research and retained validation. See the
[original release notes](https://github.com/NostalgiaRealm/RedCat-SuperKarts/blob/javascript-port/docs/releases/v0.1.0.md).
