/*
 * FUN_00455d6c at 00455d6c
 * undefined FUN_00455d6c(void)
 * Address ranges: 00455d6c-00455d90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00455d6c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047d938 = _DAT_0047d938 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

