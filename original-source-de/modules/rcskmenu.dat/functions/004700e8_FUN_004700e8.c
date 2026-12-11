/*
 * FUN_004700e8 at 004700e8
 * undefined FUN_004700e8(void)
 * Address ranges: 004700e8-0047010d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004700e8(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e23c = _DAT_0047e23c + -1;
  *in_FS_OFFSET = uVar1;
  return;
}

