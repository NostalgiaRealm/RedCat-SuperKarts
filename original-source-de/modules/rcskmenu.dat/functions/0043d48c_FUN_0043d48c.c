/*
 * FUN_0043d48c at 0043d48c
 * undefined FUN_0043d48c(void)
 * Address ranges: 0043d48c-0043d4ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043d48c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0043d4f0;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047d7d4 = _DAT_0047d7d4 + 1;
  if (_DAT_0047d7d4 == 0) {
    FUN_00402eac(DAT_0047d7d0);
    FUN_00402eac(DAT_0047d7cc);
    FUN_00402eac(DAT_0047d7d8);
    FUN_004043f8((VARIANTARG *)&DAT_0047b810,&DAT_004010b0,0x12);
    FUN_00403b50((int *)&PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_0047b7fc);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

