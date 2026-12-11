/*
 * FUN_00434ed4 at 00434ed4
 * undefined __register FUN_00434ed4(void)
 * Address ranges: 00434ed4-00434f45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00434ed4(void)

{
  FUN_00402eac(*(int **)PTR_DAT_0047c874);
  *(undefined4 *)PTR_DAT_0047c874 = 0;
  FUN_00402eac(*(int **)PTR_DAT_0047c9c4);
  *(undefined4 *)PTR_DAT_0047c9c4 = 0;
  FUN_00402eac(DAT_0047d754);
  DAT_0047d754 = (int *)0x0;
  FUN_00402eac(DAT_0047d794);
  GlobalDeleteAtom(DAT_0047d762);
  GlobalDeleteAtom(DAT_0047d760);
  if (DAT_0047b7d0 != (HMODULE)0x0) {
    FreeLibrary(DAT_0047b7d0);
  }
  return;
}

