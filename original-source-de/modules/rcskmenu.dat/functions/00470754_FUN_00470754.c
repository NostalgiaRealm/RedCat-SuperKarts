/*
 * FUN_00470754 at 00470754
 * undefined FUN_00470754(void)
 * Address ranges: 00470754-00470778
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00470754(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e2d0 = _DAT_0047e2d0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

