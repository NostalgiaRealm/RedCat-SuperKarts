/*
 * FUN_00479bbc at 00479bbc
 * undefined __register FUN_00479bbc(void)
 * Address ranges: 00479bbc-00479bee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00479bbc(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_00479bef;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e594 = _DAT_0047e594 + 1;
  if (_DAT_0047e594 == 0) {
    FUN_00402eac(*(int **)PTR_DAT_0047c748);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

