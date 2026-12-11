/*
 * FUN_00470118 at 00470118
 * undefined __register FUN_00470118(void)
 * Address ranges: 00470118-0047013c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00470118(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e2a0 = _DAT_0047e2a0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

