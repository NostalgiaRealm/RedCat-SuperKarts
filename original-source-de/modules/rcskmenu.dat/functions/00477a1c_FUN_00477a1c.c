/*
 * FUN_00477a1c at 00477a1c
 * undefined FUN_00477a1c(void)
 * Address ranges: 00477a1c-00477a6c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00477558 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_00477558 (masked byte match, German edition seed) */

void FUN_00477a1c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_00477a6d;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e560 = _DAT_0047e560 + 1;
  if (_DAT_0047e560 == 0) {
    FUN_004043f8((VARIANTARG *)&DAT_0047c560,&DAT_004010b0,0xb);
    FUN_004043f8((VARIANTARG *)&DAT_0047c534,&DAT_004010b0,0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

