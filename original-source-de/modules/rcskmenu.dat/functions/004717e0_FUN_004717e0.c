/*
 * FUN_004717e0 at 004717e0
 * undefined FUN_004717e0(void)
 * Address ranges: 004717e0-00471804
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004717e0(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e2dc = _DAT_0047e2dc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

