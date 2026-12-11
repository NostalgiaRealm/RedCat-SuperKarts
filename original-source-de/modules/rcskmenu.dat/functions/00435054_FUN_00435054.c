/*
 * FUN_00435054 at 00435054
 * undefined FUN_00435054(void)
 * Address ranges: 00435054-0043509e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00435054(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0043509f;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047d75c = _DAT_0047d75c + 1;
  if (_DAT_0047d75c == 0) {
    FUN_00402eac(DAT_0047d78c);
    FUN_00434ed4();
    FUN_004043f8((VARIANTARG *)&DAT_0047b6c0,"\x0e\x0eTIdentMapEntry\b",0x16);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

