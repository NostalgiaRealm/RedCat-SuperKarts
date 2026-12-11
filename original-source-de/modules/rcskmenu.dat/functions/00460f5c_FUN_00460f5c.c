/*
 * FUN_00460f5c at 00460f5c
 * undefined FUN_00460f5c(void)
 * Address ranges: 00460f5c-00460f80
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00460f5c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e1b8 = _DAT_0047e1b8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

