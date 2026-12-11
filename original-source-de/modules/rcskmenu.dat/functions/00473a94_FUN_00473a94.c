/*
 * FUN_00473a94 at 00473a94
 * undefined FUN_00473a94(void)
 * Address ranges: 00473a94-00473ab9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00473a94(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e2e0 = _DAT_0047e2e0 + -1;
  *in_FS_OFFSET = uVar1;
  return;
}

