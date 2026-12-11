/*
 * FUN_00469a0c at 00469a0c
 * undefined __register FUN_00469a0c(void)
 * Address ranges: 00469a0c-00469a30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00469a0c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047e220 = _DAT_0047e220 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

