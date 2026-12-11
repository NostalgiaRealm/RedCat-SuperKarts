/*
 * FUN_004778e4 at 004778e4
 * undefined FUN_004778e4(void)
 * Address ranges: 004778e4-00477929
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00477420 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_00477420 (masked byte match, German edition seed) */

void FUN_004778e4(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0047792a;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e558 = _DAT_0047e558 + 1;
  if (_DAT_0047e558 == 0) {
    FUN_00403b50((int *)&DAT_0047e55c);
    FUN_004043f8((VARIANTARG *)&PTR_DAT_0047c524,&DAT_004010b0,4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

