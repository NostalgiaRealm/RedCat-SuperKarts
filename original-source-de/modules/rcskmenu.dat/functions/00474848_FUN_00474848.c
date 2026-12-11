/*
 * FUN_00474848 at 00474848
 * undefined FUN_00474848(void)
 * Address ranges: 00474848-00474898
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00474378 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_00474378 (masked byte match, German edition seed) */

void FUN_00474848(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_00474899;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e44c = _DAT_0047e44c + 1;
  if (_DAT_0047e44c == 0) {
    FUN_004043f8((VARIANTARG *)&DAT_0047e460,&DAT_004010b0,4);
    FUN_004043f8((VARIANTARG *)&DAT_0047e450,&DAT_004010b0,4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

