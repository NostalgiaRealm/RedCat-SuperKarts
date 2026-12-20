# Remaining work

> **2026-12-20:** the full test matrix is no longer required. Testing follows [the shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md): shared-layer checks, one representative race played through with save and relaunch, a smoke test of the rest and the listed configurations. Untested matrix rows and coverage gaps below are not open work; known defects stay open and existing results stay as evidence.

This is the maintained list of validation gaps and optional work. The initial
22 October 2026 audit compared source, original-file research and retained
records at published base `ef2d30b5ccdabc260fcc7a628688d51266216cf1`; it ran no
races, tests or builds. Later corrections are dated below. That commit is the
initial audit baseline, not a claim about the current checkout. Historical
results retain their recorded source and platform scope.

## Rendering and test follow-up — 23 October 2026

The two confirmed rendering/harness items from this audit are complete in local
source, in the requested order:

1. **HUD rendering precision:** original font quads and overlay meshes now draw
   in native hierarchy order into a shared RGB565 composition surface. Native
   key filtering, vertex alpha and per-draw rounding apply against the world.
   Responsive layout, separate world resolution and uncapped rendering remain.
2. **Smoke-test maintenance:** world/HUD/presentation statistics are separated;
   Chromium, Firefox and source Electron checks use packed texture provenance
   and real HUD output instead of obsolete triangle/Canvas assumptions.

Focused original-atlas pixel, mode, sampler, resource-lifecycle and smoke checks
passed. See [implementation and validation](research-hud-framebuffer.md).
The opening audit itself was read-only; this follow-up ran only relevant checks,
with no full races, full test suite or builds.

## Source distribution update — 25 October 2026

The `v0.9.0` source update collects the movie-layout correction, HUD renderer,
Help navigation, redesigned touch controls, menu speech/flow fixes, power-up
audio audit and test/documentation updates for GitHub and GitLab.
See the [changelog](../CHANGELOG.md) and [source release notes](releases/v0.9.0.md).
The [movie CSS](../source/style.css) preserves the complete original 4:3 image;
its earlier check covered all 11 movies at six viewport shapes plus pixel checks
and intro skipping. The subsequent 0.9.0 packaging follow-up publishes Linux,
Windows and both Mac architectures, with matching payloads, a focused Linux
launch check, the changelog and checksums. It retains the existing game-source
tag and does not refresh full-race or target-device gameplay validation.

The stale setup, settings-location and rendering notes found during this audit
are corrected in the documentation update accompanying this file. Their
superseded implementation claims are not additional open gameplay defects.

## Code and documentation follow-up — 26 October 2026

The [efficiency review](code-efficiency.md) combines distributed JavaScript into
lazy-loaded bundles, reduces redundant runtime work and consolidates current
documentation without removing historical evidence. Focused source, bundle and
save-compatibility checks pass, including short drives on all six courses.
Existing save locations and formats are preserved. This is source maintenance;
it does not resolve the full-race, native-reference or physical-device gaps below.
The subsequent [folder separation](runtime-layout.md) makes every normal launch
use generated runtime files, with editable modules kept in `source/`.

## Version 1.0.0 publication — 26 October 2026

Version 1.0.0 publishes the accumulated source changes and new desktop builds
on GitHub and GitLab, including the complete `original-source/` folder and
source archives. At the user's request, no tests or build checks are run for
this release. The earlier focused records remain historical; publication does
not resolve the validation gaps below. See [release notes](releases/1.0.0.md).

## Version 1.0.3 — 30 October 2026

Version 1.0.3 adds the [mobile performance work](mobile-performance.md), surface
shadows, smooth engine lights and URL-folder hosting. Open from it: try it on real
phones and in real Safari, and rerun the framebuffer comparison on the other five
tracks and the MSAA, render-scale and low-effects cases, which was limited to one
track on request. See [release notes](releases/1.0.3.md).

## Version 1.0.2 publication — 29 October 2026

Version 1.0.2 publishes the second comparison pass, the switch to the
original's double precision and their follow-up fixes, with new desktop builds
on GitHub and GitLab. It again includes the complete `original-source/` folder
and source archives. Packaging runs the normal build checks. The full Node
suite and the browser checks are recorded in the
[comparison report](original-comparison-2026-10-28.md). Package launch tests,
full races and the gaps below remain open. The kept full-race matrix predates
the precision switch. See [release notes](releases/1.0.2.md).

## Version 1.0.1 publication — 28 October 2026

Version 1.0.1 publishes ten original-code corrections with new desktop builds
on GitHub and GitLab, again including the complete `original-source/` folder
and source archives. Packaging runs the normal build checks; the focused unit
and browser results are recorded in the
[comparison report](original-comparison-2026-10-28.md). Package launch tests,
full races and the gaps below remain open. See
[release notes](releases/1.0.1.md).

## Remaining validation

The [26 October original-code comparison](full-source-audit.md) adds the complete
five-module decompilation reference and fixes newly confirmed menu entry,
name-release, bonus/engine order and pause/music differences. Its focused
instruction/browser checks do not replace the broader validation below.
The [28 October comparison](original-comparison-2026-10-28.md) fixes ten
further differences, released in 1.0.1, and records its coverage and open
questions.

| Priority | Work | Evidence and limits |
| --- | --- | --- |
| High | Validate full races with the current variable update host and recovery safeguards. | The retained matrix predates those changes. `tools/validate-driven-races.mjs` still supplies constant 25 ms steps; use measured/captured cadence or actual browser races to cover the live host. Keep deterministic reference checks separately. See [timing validation](research-variable-update-timing.md#live-browser-integration). |
| High | Complete France, hard difficulty, timed mode over five laps. | The historical matrix is 71/72 completed. The final documented attempt completes three laps and expires while still moving. This does not prove an impossible deadline or justify weakening original rules. See [full-race research](research-full-race-matrix.md) and [retained matrix](../evidence/full-race-matrix/race-matrix.json). |
| Medium | Drive all 24 Adventure events consecutively through the normal UI, saving, unlocks and movies. | Existing consecutive checks inject final-lap/star outcomes; they verify transitions, not a naturally driven campaign. Only 40/72 historical matrix cases qualify for Adventure; legitimate losses are separate from finishing. See [campaign check scope](research-followup-audit.md#consecutive-adventure-integration). |
| Medium | Compare against a functioning original Windows race. | Full framebuffer, audible mix, trajectories, cameras and animation comparisons remain unavailable under WineD3D. x87 precision: runs under dgVoodoo2 and Wine, the disc's DirectX 7 runtime and static checks of DirectX 5.0/6.0/8.0/9 indicate 53-bit gameplay arithmetic, and the port defaults to 53-bit (`NATIVE_PRECISION`); real Windows, DirectX 5.2/6.1 and retail drivers are not observed (see [gameplay precision](original-comparison-2026-10-28.md#gameplay-precision-runtime-check) and [phase 3](original-comparison-2026-10-28.md#53-bit-switch-phase-3-default-switched)). Historical GPU filtering, rounding and dithering need a defined reference device. See [AI precision](research-ai.md#validation-and-precision) and [validation limits](validation.md#platform-and-device-limits). |
| Medium | Check target platforms and real devices. | Native Windows/macOS gameplay, Safari, real Android/iOS, physical controllers, GPU/audio hardware and high-refresh displays remain outside the recorded Linux software-rendered scope. Both Mac package architectures are now built on macOS, with ad-hoc signing; that does not establish gameplay validation. See [desktop scope](desktop.md#validation-scope) and [platform matrix](validation.md#platform-and-device-limits). |
| Medium | Finish the 28 October comparison's open items. | Re-derive the areas it relied on earlier evidence for: weather, jet streams, rescue internals, explosion particles, kart contact routines, start camera and countdown timing, and Adventure progression and unlocks. Settle the opponent object-index/AI-slot question, the `0x416650` summation order and the extra phase-4 frame. Precision mode, zero lap-time text, slider steps and Tab need a working original Windows setup. See its [coverage](original-comparison-2026-10-28.md#coverage) and [open questions](original-comparison-2026-10-28.md#unresolved-questions). |
| Medium | Launch-test the 1.0.1 packages and run the remaining browser and desktop checks. | Packaging integrity checks passed on all four platforms, and 14 browser tests passed in headless Chromium, but the finished packages were not launched, 31 browser tests and the Electron checks were not run, and controller paths were not exercised. See [browser validation](original-comparison-2026-10-28.md#browser-validation). |
| Lower | Broaden recovery coverage during those playthroughs. | The England tyre case is fixed in all four modes. Initial-node coverage does not guarantee a safe destination with arbitrary moving occupancy, every character or at a new lap. No new broken recovery case was established by this audit. See [recovery limits](research-player-recovery-regressions.md#all-course-candidate-audit). |

## Optional or intentionally deferred

- Publisher signing and notarization remain separate work. Desktop downloads
  are included in the 1.0.0 release; the earlier source-only restriction was
  superseded by explicit build-and-publication requests.
- Original Help navigation is implemented and the obsolete browse-chain note
  is resolved: the source has no authored sequence or popup links. Native
  Windows window placement and non-scrolling header rendering remain browser
  presentation adaptations. See [Help navigation](research-help-navigation.md).
- Nonstandard controller mappings, the old software renderer and custom
  fog/device profiles would extend the current supported scope. Hosting at a
  domain root or in a URL folder and standard controllers already have source
  support.

## Already implemented or deliberately unchanged

Do not reopen stars/arrows/notifications, lap-display or quit-screen timing,
RGB565 world rendering, texture-key filtering, kart shadows, steering/reverse
animations, camera controls, win movies, or the reported England tyre soft-lock
as missing features. Their source and focused records are listed in
[feature parity](feature-parity.md).

The five missing menu WAV references are absent from both supplied original
copies; they are not disconnected available recordings. BonusRace, ordinary
traffic, money purchases and collision damage are inactive shipped paths.
Undefined native storage uses documented deterministic policies, and the
anti-stuck safeguards are authorized deviations. None of these observations
establishes additional missing active gameplay.

Two original behaviours are intentionally not reproduced and are not work
items: the extra object pass and render the original runs on the frame P or
Escape pauses (`0x42f6cf..0x42f712`), and the QuickRace highscore name
default (the port keeps `Speler 1` rather than the current profile's name).
See [intentional departures](original-comparison-2026-10-28.md#intentional-departures).
