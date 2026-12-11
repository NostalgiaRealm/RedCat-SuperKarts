/*
 * FUN_004751e4 at 004751e4
 * undefined FUN_004751e4(void)
 * Address ranges: 004751e4-00475208
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004751e4(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e474 = _DAT_0047e474 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

