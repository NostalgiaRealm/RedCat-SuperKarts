/*
 * FUN_0044d020 at 0044d020
 * undefined FUN_0044d020(void)
 * Address ranges: 0044d020-0044d044
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044d020(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047d870 = _DAT_0047d870 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

