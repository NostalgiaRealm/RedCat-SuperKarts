/*
 * FUN_0045bffc at 0045bffc
 * undefined FUN_0045bffc(void)
 * Address ranges: 0045bffc-0045c02c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045bffc(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0045c02d;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e194 = _DAT_0047e194 + 1;
  if (_DAT_0047e194 == 0) {
    FUN_00403b50(&DAT_0047e190);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

