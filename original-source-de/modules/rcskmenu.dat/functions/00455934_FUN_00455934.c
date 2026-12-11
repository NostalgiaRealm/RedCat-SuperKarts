/*
 * FUN_00455934 at 00455934
 * undefined __register FUN_00455934(void)
 * Address ranges: 00455934-00455958
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00455934(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047d930 = _DAT_0047d930 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

