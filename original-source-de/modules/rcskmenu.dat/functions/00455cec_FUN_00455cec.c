/*
 * FUN_00455cec at 00455cec
 * undefined __register FUN_00455cec(void)
 * Address ranges: 00455cec-00455d10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00455cec(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0047d934 = _DAT_0047d934 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}

