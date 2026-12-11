/*
 * FUN_004577f4 at 004577f4
 * undefined FUN_004577f4(void)
 * Address ranges: 004577f4-0045782f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004577f4(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_00457830;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e168 = _DAT_0047e168 + 1;
  if (_DAT_0047e168 == 0) {
    FUN_004043f8((VARIANTARG *)&PTR_s_REDCAT_0047c0a4,&DAT_004010b0,4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

