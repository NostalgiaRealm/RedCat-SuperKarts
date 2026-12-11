/*
 * FUN_00455820 at 00455820
 * undefined FUN_00455820(void)
 * Address ranges: 00455820-00455850
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00455820(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_00455851;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047d924 = _DAT_0047d924 + 1;
  if (_DAT_0047d924 == 0) {
    FUN_00402eac(DAT_0047d928);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

