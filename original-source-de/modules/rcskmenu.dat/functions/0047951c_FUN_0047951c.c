/*
 * FUN_0047951c at 0047951c
 * undefined __register FUN_0047951c(void)
 * Address ranges: 0047951c-0047956c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047951c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0047956d;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e568 = _DAT_0047e568 + 1;
  if (_DAT_0047e568 == 0) {
    FUN_004043f8((VARIANTARG *)&DAT_0047e580,&DAT_004010b0,5);
    FUN_004043f8((VARIANTARG *)&DAT_0047e56c,&DAT_004010b0,5);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

