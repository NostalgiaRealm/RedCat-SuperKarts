# German vs Dutch menu (`rcskmenu.dat`): what differs

Inputs: Dutch `../original-source/inputs/rcskmenu.dat` (SHA-256 `1b687229…6733`), German `inputs/rcskmenu.dat` (SHA-256 `82a19d4d…5003`). Addresses are image addresses: **NL** = Dutch build, **DE** = German build. "Confirmed" means read in the instructions of both builds (and, for data, in the shipped files); "inferred" is an interpretation that was not proven by running the original.

## Summary for the port

- The German menu is the Dutch menu rebuilt from a slightly changed source tree (`D:\work\rcskde\Menu\…` instead of `D:\work\rcsk\Code\Menu\…`), with the same 141 units (`PACKAGEINFO`) plus one new one, `phaseTimeDebrief` (142). Of 3 628 Dutch functions, 3 557 are instruction-identical once addresses are normalised; every other one is listed below.
- **No difference in adventure, unlock, highscore, sound/voice, start-info or settings code.** All INI keys the menu reads and writes are the same, except one extra read (`race.ini [PLAYER] tt_finished`).
- What a German player sees differently comes from: (1) the German texts (`shellang.ini` `[GERMAN]`, which the menu now reads with 85 instead of 83 entries), (2) the two renamed data files the German code opens, **`DU shellimg.dat`** and **`DU brief.dat`**, whose adventure order and unlock table differ from the Dutch `shellimg.dat`, (3) the German forms (translated captions, small layout changes, no help button on the country-info screen, one new form), and (4) the CD-missing message taken from the text table.
- The new "time trial failed" screen (`TfrmTimeTrialDebrief`) is **unreachable with the shipped race program**: it opens only when `race.ini [PLAYER] tt_finished` is false, and nothing writes that key (the German `rcskspel.dat` is the Dutch one, and neither contains the string).

## Method

1. `tools/compare-editions.py` normalises every instruction of both exports: absolute addresses become `F<dutch address>` (a matched function), `S"text"` (a Delphi string constant, read from the image), `L<n>` (a branch target inside the function) or `D` (other static data); registers, immediates and field offsets stay. Functions are matched by published-method name, then by a unique identical body, call-graph position, address order between matched neighbours (Delphi links unit by unit), and finally similarity (only between functions that name the same strings). Result: `function-matches.tsv`.
2. Every pair that is not `identical`, and every unmatched function, was then read by hand in both builds (assembly and pseudocode). A separate full-image alignment of both instruction streams and a byte-pattern search (addresses masked) checked that nothing was missed by function discovery. The DATA sections (pointers masked), the string tables (`RT_STRING`, identical) and `PACKAGEINFO` (unit list) were compared too.

Counts (`function-matches.tsv`): 3 557 identical, 21 differ only in a string constant, 32 differ in instructions, 18 Dutch-only and 35 German-only entries.

## 1. Menu logic differences (confirmed in both builds)

| # | Function (role) | NL | DE | What changed | Why it matters for a player |
| --- | --- | --- | --- | --- | --- |
| 1 | Language table load (from `shellang.ini`, `[language] language` selects the table) | 0x459c44 | 0x459c74 | Reads **85** text entries (0..84) instead of 83 (loop bound `0x53` → `0x55`); the image table moves from object offset 0x150 to 0x158, the table index field from 0x1d4 to 0x1dc. Image entries stay 33. | Texts 79 and 80 exist only in the German table: 79 "Du hast das Rennen nicht innerhalb der geforderten Zeit geschafft." (time-trial failed screen), 80 "Kann die RedCat SuperKarts CD-ROM nicht finden." (CD check). 81..84 are read but empty in the shipped file. |
| 2 | Text lookups by index | 0x459e14, 0x459e4c, 0x459e84 | 0x459e44, 0x459e7c, 0x459eb4 | Same bound / offset change as #1. | none beyond #1 |
| 3 | `shellimg.dat` readers: adventure sequence/locks (0x4582a0, 0x457e84, 0x45805c), `TDataModule1.DataModuleCreate`, options, country select, debrief, select-char, adventure main ×4, land info, adventure brief ×2 | 0x457e84, 0x45805c, 0x4582a0, 0x45c298, 0x46b8dc, 0x46fb28, 0x472194, 0x472b20, 0x473ddc, 0x475780, 0x475940, 0x476a1c, 0x476b28, 0x477ac0, 0x478798, 0x478958 | 0x457e78, 0x458050, 0x458294, 0x45b22c, 0x46b908, 0x46fb54, 0x472610, 0x472f9c, 0x4742ac, 0x475c44, 0x475e04, 0x476ee0, 0x476fec, 0x477f54, 0x478c2c, 0x478dec | Opens **`DU shellimg.dat`** instead of `shellimg.dat` (16 call sites; the string is the only change in 14 of them). | The German disc ships both files; the menu uses only `DU shellimg.dat`. Its adventure order and unlock table differ (section 4). The German plain `shellimg.dat` is a stale copy and is never read. |
| 4 | Adventure briefing text reader | 0x478e80 | 0x479314 | Opens **`DU brief.dat`** instead of `brief.dat`. | German briefing texts. |
| 5 | CD check at start-up | 0x479e1c | 0x47a2b4 | The "CD missing" message is text 80 of the language table (`MOV AL,0x50; CALL gettext`) instead of the hard-coded Dutch "Stop de Redcat SuperKarts spel CD in je CD-ROM-speler." | Message in the edition's language. |
| 6 | Program entry (DPR) | 0x47a500 | 0x47a968 | `TDataModule1` is created **before** the CD check (in NL after it), because #5 needs the text table; it is freed at exit if it exists. Application title `"Redcat Super Karts "` → `"Redcat Super Karts"` (no trailing space). | Task-bar/window title only; order needed for #5. |
| 7 | Debrief: "did the player finish?" | 0x472c1c | 0x473098 | Besides `[PLAYER] finished` it reads `[PLAYER] tt_finished` (`ReadBool`, default **true**) into the debrief object (+0x33d); returns `finished and tt_finished`. | None with the shipped race: `tt_finished` is never written, so it is always true and the result equals the Dutch one. |
| 8 | Debrief: next phase | 0x4718b4 | 0x471ce0 | NL: not finished → state 8. DE: finished → as NL; not finished and `tt_finished` true → state 8 (as NL); `tt_finished` false → shows `TfrmTimeTrialDebrief` modally (0x4731c4 → 0x4717a0), then Back: shell state 0 and state 8, OK: shell state 1 (adventure) and state 4. | Unreachable (see #7). |
| 9 | Debrief object constructor | 0x471878 | 0x471c9c | Also clears the new field +0x33d. | none |
| 10 | Debrief: fill the screen | 0x471aa4 | 0x471f20 | The shell state change (adventure 1 → 3, quick race 2 → 4) is done **before** the three fill routines (0x472494, 0x472004, 0x472194 / DE 0x472910, 0x472480, 0x472610) instead of after them. | none (see #11) |
| 11 | Debrief: name, time and reward pictures | 0x472194 | 0x472610 | The "show the adventure profile name instead of the character name" test compares the shell state with 3 instead of 1 (follows #10); plus #3. | none: same name in both builds. The other two fill routines do not read the shell state; the later debrief code tests "2 or 4" / "1 or 3" (e.g. 0x471dec, 0x45c174) and works with either order. |
| 12 | Country info (`TfrmLandInfo`) setup | 0x4779f0 | 0x477ea4 | No longer sets the help button's caption (text 2): the German form has no `btnMainHelp`. | No help button on the country-info screen. `TfrmLandInfo_btnMainHelpClick` (NL 0x477a60, DE 0x477ef4) still exists but nothing can call it. |
| 13 | Country info: photos and captions, photo clicks, `FormShow` | 0x47790c, 0x477ac0, 0x477c7c, 0x477d30, 0x477d44, 0x477d58, 0x477d6c, 0x477d80 | 0x477dc0, 0x477f54, 0x478110, 0x4781c4, 0x4781d8, 0x4781ec, 0x478200, 0x478214 | Only the object field offsets shift by −4 (the removed button field), checked against both method/field tables. | none |
| 14 | New unit `phaseTimeDebrief` | — | 0x471638 (constructor), 0x471670 (registers `PHASE_TTDEBRIEF`), 0x4716a4, 0x4716d4, 0x4716f4 (`FormShow`: `lblYouFailed` = text 79, OK = text 63, Back = text 58), 0x471780 `btnBackClick` (result 8), 0x471790 `btnOkClick` (result 9), 0x4717a0 (create + show modal), 0x4731c4 (call stub) | New form and phase. | Unreachable (see #7). `trans.dat` also gained `PHASE_TTDEBRIEF` transitions. |

Differences in source-path strings only (no behaviour): assertion texts `D:\work\rcsk\Code\Menu\X.pas` → `D:\work\rcskde\Menu\X.pas` in 0x469938/0x469964, 0x46b498/0x46b4c4 (`TfrmOptions_defAdvancedGetCaptionRect`), 0x46ff74/0x46ffa0, 0x474b34/0x475004, 0x474bd8/0x4750a4, 0x474c7c/0x475144; the six `TDataModule1_def…GetCaptionRect` (NL 0x45cb70…0x45cf08, DE 0x45bb04…0x45be88) also pass line numbers 9 higher (`Data1.pas` grew by 9 lines before them).

**Highscore caption (correction, 2026-12-24).** `TfrmHighscore`'s fill routine (NL 0x476cd8, DE 0x47719c) has the same instructions, but `lblCountryName` (field +0x338) gets its text from another table: NL loads the internal names through 0x47c804 (0x47bc80: NEDERLAND, DUITSLAND, ENGELAND, FRANKRIJK, SPANJE, ITALIE), DE the display names through 0x47c910 (0x47bc98: Niederlande, Deutschland, Grossbritannien, Frankreich, Spanien, Italien). The comparison masks data addresses, so it reported "identical". Both builds keep the same country order there and on the country-select screen (index 0 = the Netherlands, left arrow off). By reference count this is the only place where the builds choose differently between these two tables (NL 5 display / 12 internal, DE 6 / 11).

**Confirmed unchanged** (identical instructions, so identical rules): the adventure result and unlock logic (0x45a184 etc.), highscore entry and table (`TfrmHighscore`, `highScore` unit), sound and voice selection (`MenuSoundUtils`, `SoundRes`, character voice ids), start info and first-time flags, the `settings.ini`/`game.ini`/`race.ini`/`sndgfx.ini` reader/writer 0x45ae70/0x45c218 and every other INI key, options, control and display settings, character and country selection, adventure main, intro/outro, star and win animations, requester and edit box. The shell-state values (0 idle, 1 adventure, 2 quick race, 3/4 after an adventure/quick race, 5 quit) are written at the same places.

### Library and analysis-only differences (not menu logic)

- Delphi library (`D:\DelphiLib5`) built from a newer revision (inferred from the changes): `TTransparentControl` parent hook (NL 0x460700 / DE 0x460718) no longer hooks the parent's `WindowProc` twice; `TDaviRadioButton` redraw (0x463f24 / 0x463f6c) no longer calls `Application.ProcessMessages` (NL 0x4321e8) before and after redrawing and calls a virtual repaint instead; `Finalize.pas` leak check (0x44e1bc / 0x44e1a4) gains a guard and its assertion line moves (0x10e → 0x114); another assertion line in 0x44d178 / 0x44d478 (0x14f → 0x151). Possible effect: none visible; the radio-button change removes re-entrant message handling during a redraw.
- Same units in a different link order (`PACKAGEINFO`), so a ~21 000-instruction block of VCL/RTL code sits elsewhere; a few RTL/VCL routines exist only in one image (DE-only: 0x40f084, 0x40f0bc, 0x40f16c, 0x4167d0, 0x418fec, 0x41e1d8, 0x41e324, 0x41e604, 0x41e8ac, 0x434b60, 0x434ed4, 0x434f48, 0x43d48c, 0x43d4fc, 0x449d9c, and three extra import thunks `GetCurrentProcessId`, `GetSystemPaletteEntries`, `RegisterClipboardFormatA`; the finalisation 0x41f4bc / 0x435054 frees one more list). None is called by menu code that differs.
- Analysis artefacts, identical bytes: 0x4107ac (a pushed handler address that is a function only in the German export), 0x4520a8 (class-name text decoded as code), the 1-instruction DE "functions" 0x435a2c…0x435a38, 0x43fd9c, 0x411258, 0x416f40.
- Dutch-only entries without a German function: 0x456230, 0x46bb64, 0x477db4, 0x44d7d8…0x44dd0c, 0x4500fc (the generic 15-instruction unit-initialisation stub, present undecoded in the German image), 0x478358 (`PHASE_ADVENT_BRIEF` registration; identical bytes at DE 0x4787ec, left undecoded), 0x4558bc (misdecoded data), 0x4321e8 (see above), 0x430600, 0x44c9bc, 0x44d0ec, 0x44d848 (short RTL helpers matching several places).
- DATA section (pointers masked): only a moved/inserted RTL table; no menu constant differs. String tables (`RT_STRING`): identical.

## 2. Data the identical code reads differently (confirmed from the shipped files)

The German disc's `data/ini` (all read by unchanged code except where #3/#4 above changed the file name):

- **`DU shellimg.dat`** vs Dutch `shellimg.dat`:
  - `[ADVSEQUENCE]` (adventure order): the German campaign **starts in Germany** (0 = DUITSLAND, 1 = NEDERLAND normal race); time trial 6/7 swapped (NEDERLAND before DUITSLAND), item race 14/15 swapped, duel race 18 = NEDERLAND and the last race 23 = **DUITSLAND** (Dutch: 18 = DUITSLAND, 23 = NEDERLAND).
  - `[LOCKS]` (country unlocked after finishing a race type): German NORMALRACE=ITALIE, TIMETRIAL=SPANJE, ITEMRACE=FRANKRIJK, DUELRACE=ENGELAND; Dutch SPANJE, FRANKRIJK, ENGELAND, ITALIE. `[LOCKEDSTATE]` (0,0,1,1,1,1) and `[REQUIREDTYPES]` are the same.
  - `[*_OVERVIEW]` photo captions translated (same pictures).
- **`DU brief.dat`**: briefing texts in German.
- `settings.ini` `[STARMOVIES]`: NEDERLAND and DUITSLAND swapped (`ster0.mpg`/`ster5.mpg`), so the first star movie belongs to the first adventure country.
- `trans.dat`: adds `PHASE_TTDEBRIEF` (unused, see #8).
- `shellang.ini`: `[language] language=2` selects `[GERMAN]` (81 texts, 33 images); the file also keeps `[DUTCH]` with the two new entries.

## 3. Form (DFM) differences

Extracted with `../tools/editions/menu-forms.py` into `../public/assets-de/ui/forms.json` (same format as `public/assets/ui/forms.json`; the same script reproduces the Dutch file byte for byte). Diff: `python3 tools/editions/diff-forms.py public/assets/ui/forms.json public/assets-de/ui/forms.json`.

What matters:

- Every form has `Position=poDesktopCenter`, so the form `Left`/`Top` differences below have no effect; control positions are what the screen shows.
- New form **`TFRMTIMETRIALDEBRIEF`** (unreachable, see #8).
- **`TFRMLANDINFO`: `btnMainHelp` removed**; `btnOk` becomes tab order 0.
- `TFRMHIGHSCORE`: rank labels "1e".."5e" → "1." .. "5." (3 px narrower, moved right by 3); `FormStyle=fsStayOnTop`.
- `TFRMCONTROLSETTINGS`: client area 512×460 → 521×453 (backdrop resized to match); title picture name fixed (`mn_0615c .bmp` with a space in the Dutch form → `mn_0615c.bmp`).
- `TFRMDISPLAYSETTINGS`: all captions German; several label widths, `Label3` wraps on two lines (height 34, `WordWrap`), resolution list `ItemHeight` 17.
- `TFRMDEBRIEF`: `btnOk` font 15 → 12 px; `KeyPreview=true` (there is no key handler, so no effect).
- `TFRMOPTIONS`: quality radio buttons and "advanced" button font 12 → 11 px.
- The phase title pictures (`imgPhaseTitle`/`imgScreentitle`/`imgDebriefTitle`) start at other `Left` values (German title art has other widths).
- No other caption, image, font or visibility change; `TFRMEDITBOX`, `TFRMENTERNAME`, `TFRAME1`, `TDATAMODULE1` are identical.

Full diff (Dutch → German):

#### TDATAMODULE1: identical apart from resource bookkeeping

#### TFRAME1: identical apart from resource bookkeeping

#### TFRMADVENTBRIEF (DFM 9602 -> 9602 bytes)
- `frmAdventBrief` Left: 59 -> 342
- `frmAdventBrief` Top: 165 -> 81

#### TFRMADVENTUREMAIN (DFM 11546 -> 11546 bytes)
- `frmAdventureMain` Left: 95 -> 125
- `frmAdventureMain` Top: 100 -> 86
- `frmAdventureMain/imgPhaseTitle` Left: -112 -> -72

#### TFRMADVENTWIN (DFM 859 -> 860 bytes)
- `frmAdventWin` Left: 106 -> 347
- `frmAdventWin` Top: 179 -> 176

#### TFRMCONTROLSETTINGS (DFM 7868 -> 7866 bytes)
- `frmControlSettings` Left: 269 -> 178
- `frmControlSettings` Top: 172 -> 0
- `frmControlSettings` ClientHeight: 460 -> 453
- `frmControlSettings` ClientWidth: 512 -> 521
- `frmControlSettings/DaviImage1` Width: 512 -> 521
- `frmControlSettings/DaviImage1` Height: 460 -> 453
- `frmControlSettings/imgScreentitle` Left: -104 -> -48
- `frmControlSettings/imgScreentitle` LinkedDIB.Filename: "(IMAGEBASE)mn_0615c .bmp" -> "(IMAGEBASE)mn_0615c.bmp"

#### TFRMDEBRIEF (DFM 4850 -> 4864 bytes)
- `frmDebrief` Left: 0 -> 297
- `frmDebrief` Top: 0 -> 137
- `frmDebrief` KeyPreview: "<absent>" -> true
- `frmDebrief/imgDebriefTitle` Left: -72 -> -48
- `frmDebrief/btnOk` Font.Height: -15 -> -12

#### TFRMDISPLAYSETTINGS (DFM 4249 -> 4282 bytes)
- `frmDisplaySettings` Left: 186 -> 62
- `frmDisplaySettings` Top: 177 -> 72
- `frmDisplaySettings` Caption: "Geavanceerde beeldscherm instellingen" -> "Grafikkarte einstellen"
- `frmDisplaySettings/tabAdvanced/tabAlgemeen` Caption: "Algemeen" -> "Allgemein"
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/TransparentControl1/Label1` Width: 238 -> 221
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/TransparentControl1/Label1` Caption: "Helderheid instellen ( alleen met 3D-kaart)" -> "Helligkeit einstellen (nur mit 3D-Karte)"
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/TransparentControl1/rdoBrightnessLight` Caption: "Licht" -> "Hell"
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/TransparentControl1/rdoBrightnessDark` Caption: "Donker" -> "Dunkel"
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/GroupBox1` Caption: "Videokaart instellen" -> "Videokarte einstellen"
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/GroupBox1/Label3` Top: 32 -> 24
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/GroupBox1/Label3` Width: 388 -> 386
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/GroupBox1/Label3` Height: 17 -> 34
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/GroupBox1/Label3` Caption: "Deze kun je instellen als je meer dan 1 videokaart in je computer hebt." -> "Die Grafikkarte kannst Du einstellen, wenn mehr als 1 Grafikkarte in deinem Computer installiert ist."
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/GroupBox1/Label3` WordWrap: "<absent>" -> true
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/GroupBox2` Caption: "Overige resoluties ( alleen met 3D-kaart )" -> "Anderen Auflösungen (nur mit 3D-Karte)"
- `frmDisplaySettings/tabAdvanced/tabAlgemeen/GroupBox2/cboResolution` ItemHeight: 0 -> 17
- `frmDisplaySettings/tabAdvanced/Problemen` Caption: "Problemen" -> "Probleme"
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3` Caption: "Problemen oplossen" -> "Probleme lösen"
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/Label4` Width: 397 -> 374
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/Label4` Caption: "Zet bilineaire filtering uit bij weergaveproblemen, of wanneer je de volgende foutmelding krijgt : \" *Filtering* error setting light state \"" -> "Bei Anzeigeproblemen oder wenn die Meldung: \"*filtering* error setting lightstate\" erscheint, den bilinearen Filter ausschalten"
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/Label5` Caption: "Zet deze uit als je problemen hebt met transparante effecten zoals regen, sneeuw, of lichten." -> "Diese Option ausschalten, wenn Du Probleme mit den Transparenzeffekten wie Regen, Schnee oder Lampen hast."
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/Label6` Width: 263 -> 292
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/Label6` Caption: "Zet deze opties aan bij prestatieproblemen :" -> "Bei Leistungsproblemen diese Optionen einschalten"
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/Label7` Width: 259 -> 326
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/Label7` Caption: "Zet deze optie bij een flikkerende weergave" -> "Schalte diese Option bei einer flimmernden Anzeige ein."
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/chkBilinearFiltering` Width: 281 -> 337
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/chkBilinearFiltering` Caption: "Bilineaire filtering uit  (alleen met 3D-kaart)" -> "Bilinearen Filter ausschalten (nur mit 3D-Karte)"
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/chkAlphaBlending` Caption: "Transparante effecten uit (alleen met 3D-kaart)" -> "Transparenzeffekte ausschalten (nur mit 3D-Karte)"
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/chkRenderToSystemMemory` Caption: "Gebruik systeemgeheugen als rendergeheugen" -> "Systemspeicher als Render-Speicher benutzen"
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/chkWaitVbl` Caption: "Verversingssnelheid synchroniseren met beeldscherm" -> "Bildwiederholfrequenz mit Bildschirm synchronisieren"
- `frmDisplaySettings/tabAdvanced/Problemen/GroupBox3/chkParticles` Caption: "Minder speciale effecten" -> "Weniger Spezialeffekte"
- `frmDisplaySettings/btnCancel` Caption: "Annuleren" -> "Abbrechen"

#### TFRMEDITBOX: identical apart from resource bookkeeping

#### TFRMENTERNAME: identical apart from resource bookkeeping

#### TFRMHIGHSCORE (DFM 9834 -> 9858 bytes)
- `frmHighscore` Left: 36 -> 273
- `frmHighscore` Top: 44 -> 78
- `frmHighscore` FormStyle: "<absent>" -> "fsStayOnTop"
- `frmHighscore/lblOne` Left: 386 -> 389
- `frmHighscore/lblOne` Width: 23 -> 20
- `frmHighscore/lblOne` Caption: "1e" -> "1."
- `frmHighscore/lblTwo` Left: 386 -> 389
- `frmHighscore/lblTwo` Width: 23 -> 20
- `frmHighscore/lblTwo` Caption: "2e" -> "2."
- `frmHighscore/lblThree` Left: 386 -> 389
- `frmHighscore/lblThree` Width: 23 -> 20
- `frmHighscore/lblThree` Caption: "3e" -> "3."
- `frmHighscore/lblFour` Left: 386 -> 389
- `frmHighscore/lblFour` Width: 23 -> 20
- `frmHighscore/lblFour` Caption: "4e" -> "4."
- `frmHighscore/lblFive` Left: 386 -> 389
- `frmHighscore/lblFive` Width: 23 -> 20
- `frmHighscore/lblFive` Caption: "5e" -> "5."
- `frmHighscore/imgPhaseTitle` Left: -72 -> -56

#### TFRMINTRO (DFM 1208 -> 1210 bytes)
- `frmIntro` Left: 0 -> 246
- `frmIntro` Top: 0 -> 150

#### TFRMLANDINFO (DFM 3207 -> 2907 bytes)
- `frmLandInfo` Left: 127 -> 237
- `frmLandInfo` Top: 159 -> 49
- `frmLandInfo/btnMainHelp` removed (TDaviGraphicButton)
- `frmLandInfo/btnOk` z-order/child index 12 -> 11
- `frmLandInfo/btnOk` TabOrder: 1 -> 0

#### TFRMMAIN (DFM 5168 -> 5170 bytes)
- `frmMain` Left: 0 -> 147
- `frmMain` Top: 0 -> 138

#### TFRMOPTIONS (DFM 77928 -> 77929 bytes)
- `frmOptions` Left: 180 -> 280
- `frmOptions` Top: 84 -> 153
- `frmOptions/imgPhaseTitle` Left: -104 -> -48
- `frmOptions/TransparentControl1/rdoLowQual` Font.Height: -12 -> -11
- `frmOptions/TransparentControl1/rdoHighQual` Font.Height: -12 -> -11
- `frmOptions/TransparentControl1/btnAdvanced` Font.Height: -12 -> -11

#### TFRMOUTRO (DFM 1180 -> 1181 bytes)
- `frmOutro` Left: 107 -> 329
- `frmOutro` Top: 147 -> 169

#### TFRMREQUESTER (DFM 1640 -> 1640 bytes)
- `frmRequester` Left: 246 -> 160
- `frmRequester` Top: 355 -> 217

#### TFRMSELECTCHAR (DFM 6742 -> 6742 bytes)
- `frmSelectChar` Left: 160 -> 341
- `frmSelectChar` Top: 208 -> 154

#### TFRMSELECTCOUNTRY (DFM 6756 -> 6756 bytes)
- `frmSelectCountry` Left: 180 -> 365
- `frmSelectCountry` Top: 156 -> 179
- `frmSelectCountry/imgPhaseTitle` Left: -64 -> -40

#### TFRMSTARANIM (DFM 856 -> 857 bytes)
- `frmStarAnim` Left: 0 -> 225
- `frmStarAnim` Top: 0 -> 70

#### TFRMTIMETRIALDEBRIEF (only in second)
- `frmTimeTrialDebrief` TfrmTimeTrialDebrief: Left=294, Top=157, BorderStyle="bsNone", ClientHeight=480, ClientWidth=640, Color="clBtnFace", Font.Charset="DEFAULT_CHARSET", Font.Color="clWindowText", Font.Height=-11, Font.Name="MS Sans Serif", Font.Style=[], KeyPreview=true, OldCreateOrder=false, Position="poDesktopCenter", PixelsPerInch=96, TextHeight=13
- `frmTimeTrialDebrief/imgBackground` TDaviImage: Left=0, Top=0, Width=640, Height=480, LinkedDIB.Storage="SL_EXTERNAL", LinkedDIB.Filename="(IMAGEBASE)mn_0000x.bmp", TransparentColor="clBlack", Transparent=false, TransparentMode="tmAuto", Align="alClient"
- `frmTimeTrialDebrief/DaviImage1` TDaviImage: Left=8, Top=8, Width=161, Height=41, LinkedDIB.Storage="SL_EXTERNAL", LinkedDIB.Filename="(IMAGEBASE)mn_0003x.bmp", TransparentColor="clFuchsia", Transparent=true, TransparentMode="tmAuto"
- `frmTimeTrialDebrief/lblYouFailed` TLabel: Left=88, Top=160, Width=457, Height=73, AutoSize=false, Caption="lblYouFailed", Font.Charset="ANSI_CHARSET", Font.Color="clWhite", Font.Height=-19, Font.Name="Comic Sans MS", Font.Style=["fsBold"], ParentFont=false, Transparent=true, WordWrap=true
- `frmTimeTrialDebrief/btnBack` TDaviGraphicButton: Left=8, Top=432, Width=119, Height=43, Caption="Hoofdscherm", Font.Charset="ANSI_CHARSET", Font.Color="clWindowText", Font.Height=-11, Font.Name="Comic Sans MS", Font.Style=["fsBold"], ParentFont=false, TabOrder=1, OnClick="btnBackClick", Definition="DataModule1.defBackButton", DisabledFontColor="clSilver", WordWrap=false
- `frmTimeTrialDebrief/btnOk` TDaviGraphicButton: Left=512, Top=432, Width=119, Height=42, Font.Charset="ANSI_CHARSET", Font.Color="clWindowText", Font.Height=-15, Font.Name="Comic Sans MS", Font.Style=["fsBold"], ParentFont=false, TabOrder=0, OnClick="btnOkClick", Definition="DataModule1.defOkButton", DisabledFontColor="clSilver", WordWrap=false

## Race settings

The race program `rcskspel.dat` is byte-identical in both editions; only `game.ini` differs: `[HELPDESK] TWEAK_MODE=1` (German) vs `0` (Dutch) and `[PROGRAM] RESOLUTION=6` vs `3`. `SndGfx.ini` also differs in `[MOVIES] FOCUS` (1 vs 0, the Smacker movie render target). References below are to the Dutch export `../../RedCat Superkarts/original-source/modules/rcskspel.dat` (the same addresses in both editions).

**Where it is read (confirmed):** 0x42af40 loads `game.ini` and stores `[helpdesk] tweak_mode` in the global 0x53ba6c. Its readers:

| Address | Gate | What it enables |
| --- | --- | --- |
| 0x41d280 (camera init) | `!= 0` | Reads `SndGfx.ini [CAMS]` 0..3 (2.0, 0.1, 2.0, 1.0) over the built-in 0.5/0.1/0.5/0.1. Their only readers are the tweak-gated block of 0x41d920 and 0x41ecd0, which runs while the camera mode is 7 (confirmed); that mode 7 is reached only through the tweak key 8 is inferred (the other callers of the camera switch 0x41e280, from 0x41dee0, 0x41e0b0, 0x420730, 0x420f00, were not traced). |
| 0x41d920 (camera keys) | `!= 0` | Extra camera keys 5, 7, 8, 9, 0 (camera modes 4, 6, 7, 8, 9) and K, J, L, A, Z, R, T adjustments; mode 7 is the free "user" camera driven by 0x41ecd0 (U, I, … to move/turn); its position/orientation are `[CAMS]` 4..8, loaded/saved with F7/F8 (0x42f9c0). |
| 0x414160 (race key handler) | `== 1` | F: writes a screenshot `PICTURE.PCX`; Tab: tweak settings menu (0x41a5d0); Ctrl+Space+R: racer tweak menu (0x41b350). Menus titled "Tweak settings menu", "Physics Tweak Menu", "Racer Speed Tweak Menu", "Racer Tweak Menu". |
| 0x42f9c0 (race input loop) | `!= 0` | F7, F8, Q, W, E, A, S (camera/object debug), M, numpad +/− (steps a render float 0x4ead68 by ±0.01 and re-applies a Direct3D state). |
| 0x430020 (frame end) | `!= 0` | While F12 is held: prints `frameRate: %f` and `vchunks: %d` on screen. |
| 0x4315a0 (log) | `!= 0` | Appends to `beta.log`: "Starting game at …", level/game type, character (0x42d7d0), and per lap "Ronde %d Pos %d Rondetijd …" (0x440c30). |
| 0x466360, 0x46dce0 | `== 1` | Only AND-mask two debug flags (0x544af4, 0x544b5c) that start at 0 and are never set: no effect. |

(0x434227 reads `[EAX*4+0x53ba6c]`, an indexed table that only starts at that address; not the tweak flag.)

So with the German `TWEAK_MODE=1` the original race had its debug keys live (screenshot on F, tweak menus on Tab, extra and free cameras, F12 frame rate) and wrote `beta.log`; nothing changes while none of those keys is pressed, apart from the log file. The German `game.ini` comment itself calls it "special features: Tweak menu/extra camera's/framerate printing". The Dutch release ships 0.

**Recommendation: keep pinning `TWEAK_MODE=0` for the German edition too** (as `source/host/race-handoff.js` already does for every race, together with `RESOLUTION=3`). The German value is a development setting left on in that release; with it, ordinary keys (F, Tab, digits, letters used for driving bindings) would open debug menus or change cameras, and the race would write `beta.log` into the virtual file system. The race code is identical either way, so pinning 0 gives German players the same game as the Dutch edition. If the debug features are ever wanted, they belong behind the existing cheats option (`OPT.CHEATS`, `source/host/safeguards.js`), not behind the edition.

## 4. What the JS menu reconstruction must do for German

1. Load the German data files: `DU shellimg.dat` as the menu's `ini/shellimg.dat` and `DU brief.dat` as `ini/brief.dat` (not the German disc's stale plain `shellimg.dat`), the German `settings.ini` (star movies), and `shellang.ini` `[GERMAN]`/`[GERMAN_IMAGES]`. The adventure order, unlock countries and star movies then follow from the data; `nativeAdventureConfiguration` needs no code change.
2. Use `public/assets-de/ui/forms.json` for the German forms (country info without help button, highscore "1."…"5.", control-settings size, display-settings texts, fonts). The renderer is generic; nothing hard-codes these sizes.
3. Text ids: German has 81 texts; ids 79 and 80 exist only there. Any text the port shows from the table must come from the edition's table (the CD message is not shown by the port).
4. Debrief: nothing to change. Treat the German `TfrmTimeTrialDebrief` as unreachable (no `tt_finished` from the race); if the port ever wants it, it would show text 79 with OK (retry adventure, shell state 1, state 4) and Back (main menu).
5. Country info: the help action for `TFRMLANDINFO` must not assume a `btnMainHelp` control (absent in German).
6. Keep the race hand-off pins (`TWEAK_MODE=0`, `RESOLUTION=3`) for the German race files.
