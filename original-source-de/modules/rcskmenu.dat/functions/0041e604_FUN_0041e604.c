/*
 * FUN_0041e604 at 0041e604
 * undefined FUN_0041e604(void)
 * Address ranges: 0041e604-0041e6cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e604(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0041e6cd;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047d65c = _DAT_0047d65c + 1;
  if (_DAT_0047d65c == 0) {
    FUN_00402eac(DAT_0047d6b4);
    FUN_00402eac(DAT_0047b5d8);
    FUN_00402eac(DAT_0047b5d4);
    FUN_0041b754();
    FUN_00402eac(DAT_0047b5dc);
    FUN_00402eac(DAT_0047d6b0);
    FUN_00402eac(DAT_0047d6a4);
    FUN_00402eac(DAT_0047d6a8);
    FUN_00402eac(DAT_0047d6ac);
    DeleteObject(DAT_0047d658);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0047d674);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0047d68c);
    FUN_004043f8((VARIANTARG *)&DAT_0047b4f4,"\x0e\x0eTIdentMapEntry\b",0x12);
    FUN_004043f8((VARIANTARG *)&DAT_0047b3a4,"\x0e\x0eTIdentMapEntry\b",0x2a);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

