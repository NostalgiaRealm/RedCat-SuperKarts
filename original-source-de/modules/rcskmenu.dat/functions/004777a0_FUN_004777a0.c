/*
 * FUN_004777a0 at 004777a0
 * undefined __register FUN_004777a0(void)
 * Address ranges: 004777a0-004777f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004777a0(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_004777f1;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e4c4 = _DAT_0047e4c4 + 1;
  if (_DAT_0047e4c4 == 0) {
    FUN_004043f8((VARIANTARG *)&DAT_0047e528,&DAT_004010b0,10);
    FUN_004043f8((VARIANTARG *)&DAT_0047e4c8,"\x0e\x0eTCountryImages\x10",6);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

