# German menu program: recovered inspection source

This folder holds a decompilation of **`rcskmenu.dat` from the German disc** (RCKARTDE, `version.txt`: "RedCat SuperKarts v 1.0.0.8, 10/8/2000"), the Delphi menu program of the German edition. It is the counterpart of `../original-source/modules/rcskmenu.dat` (the Dutch disc).

The files are **Ghidra-generated C-like pseudocode and assembly recovered from the shipped binary**, not the developers' source code. They cannot be compiled. Names, types, parameters and function boundaries can be inferred wrongly; decompiler warnings are kept. Use them to look up what the German menu does, next to the assembly of the same function.

Only the menu is exported here. The other runtime modules of the German disc (`rcskspel.dat`, `RCSK.exe`, `RCMovie.dat`, `SMACKW32.DLL`) are byte-identical to the Dutch ones and are in `../original-source`.

- [menu-differences.md](menu-differences.md): every function whose logic differs from the Dutch menu, the form (DFM) differences, the data files the German menu reads instead, and the German `game.ini` `TWEAK_MODE=1` in the race program.
- [function-matches.tsv](function-matches.tsv): every Dutch function and its German counterpart (or none), how it was matched and whether it differs.
- `modules/rcskmenu.dat/`: same layout as the Dutch export (see `../original-source/README.md`): `full_decompilation.c`, `functions/*.c`, `assembly/*.asm`, `functions.tsv`, `strings.tsv`, `calls.tsv`, `references.tsv`, `data.tsv`, `function-recovery.tsv`, coverage gaps, `summary.json`, plus `counterpart-seeds.tsv` (below).

## Input

| | |
| --- | --- |
| File | German disc `data/game/rcskmenu.dat` (copy in `inputs/rcskmenu.dat`) |
| Size | 762 880 bytes |
| SHA-256 | `82a19d4daf2c5aff6523d6a0d710308ec7e1a31f55186e80c1970c540d3d5003` |
| PE timestamp | `0x2a425e19` (the same value as the Dutch file; Delphi 5 writes a fixed one) |
| Dutch counterpart | SHA-256 `1b6872290010d6357db1b63d6691498b52f8d3def0083e5b42e816a2b7366733` |

`input-manifest.json` records the section table. The original disc copy is only read.

## How it was made

`tools/export.py` (run with a Python that has `pefile` and `capstone`, e.g. `~/.local/share/reverse-engineering/python-analysis/bin/python`, and Ghidra 12.1.4 headless via `ghidra-headless`):

1. Copies the input to `inputs/`.
2. Recovers the Delphi published-method tables of the German binary (class name, then VMT, then method table; the walk of the JS port's `tools/native-menu-methods.py`) from the class names of its own DFM resources, byte-validates every record, and writes `tools/menu-method-tables.json` and `tools/menu-method-seeds.tsv`. The same code reproduces the Dutch `menu-method-tables.json` exactly. The German binary has 18 classes and 150 methods (Dutch: 17 and 148; the extra class is `TfrmTimeTrialDebrief`).
3. Imports with the Dutch settings (`-analysisTimeoutPerFile 900 -max-cpu 2`, 2 GB), then runs, with `-noanalysis`, `SeedCounterparts.java`, then `RecoverFunctions.java` and `OriginalSourceExport.java`. The last two are copied **unchanged** from `../original-source/tools`.
4. `tools/verify.py` (the Dutch verifier, limited to this module) checks that every function has a source and an assembly file, that every exported instruction byte equals the input file, and writes `verification.json` and `SHA256SUMS.txt`.

**One addition to the Dutch method:** Ghidra's own discovery differs between the two nearly identical images; for example it left the first 1 899 bytes of the `phaseAdventBrief` unit (0x478245-0x4789af) undecoded in the German file. `export.py` therefore seeds every function of the Dutch export whose whole body, with absolute addresses and call/jump displacements masked, occurs exactly once in the German CODE section (`tools/counterpart-seeds.tsv`, 2 286 seeds). `SeedCounterparts.java` creates a function there only if no function contains that address (log: `modules/rcskmenu.dat/counterpart-seeds.tsv`: 1 747 already present, 536 created, 3 inside an existing function and left alone). Result: 3 645 functions (Dutch: 3 628), all decompiled, 0 assembly fallbacks; 119 844 instructions checked against the input.

`tools/compare-editions.py` makes `function-matches.tsv` (see the method in `menu-differences.md`). The forms are extracted with `../tools/editions/menu-forms.py` and compared with `../tools/editions/diff-forms.py`.

The private Ghidra database is in `work/` (ignored by git). This is a static export: no original program was run for it.
