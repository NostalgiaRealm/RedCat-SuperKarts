/*
 * FUN_00456fdc at 00456fdc
 * undefined FUN_00456fdc(void)
 * Address ranges: 00456fdc-0045701c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00457020 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_00457020 (masked byte match, German edition seed) */

void FUN_00456fdc(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0045701d;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047d94c = _DAT_0047d94c + 1;
  if (_DAT_0047d94c == 0) {
    FUN_00456f98();
    FUN_004043f8((VARIANTARG *)&DAT_0047bd34,"\x0e\x17TDirectDrawErrorMessage\b",0x6e);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

