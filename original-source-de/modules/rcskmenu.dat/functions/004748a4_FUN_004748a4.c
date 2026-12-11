/*
 * FUN_004748a4 at 004748a4
 * undefined FUN_004748a4(void)
 * Address ranges: 004748a4-004748c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004748a4(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e44c = _DAT_0047e44c + -1;
  *in_FS_OFFSET = uVar1;
  return;
}

