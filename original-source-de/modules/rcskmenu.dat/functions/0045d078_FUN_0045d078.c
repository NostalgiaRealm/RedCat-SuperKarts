/*
 * FUN_0045d078 at 0045d078
 * undefined FUN_0045d078(void)
 * Address ranges: 0045d078-0045d0c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045bcd0 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_0045bcd0 (masked byte match, German edition seed) */

void FUN_0045d078(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0045d0c9;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e198 = _DAT_0047e198 + 1;
  if (_DAT_0047e198 == 0) {
    FUN_004043f8((VARIANTARG *)&PTR_s_SR320x200x8_0047c2d0,&DAT_004010b0,6);
    FUN_004043f8((VARIANTARG *)&PTR_s_KEYBOARD_0047c2c4,&DAT_004010b0,3);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

