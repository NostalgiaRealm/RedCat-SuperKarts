/*
 * FUN_00470150 at 00470150
 * undefined FUN_00470150(void)
 * Address ranges: 00470150-0047018b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00470128 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_00470128 (masked byte match, German edition seed) */

void FUN_00470150(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0047018c;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e2a4 = _DAT_0047e2a4 + 1;
  if (_DAT_0047e2a4 == 0) {
    FUN_004043f8((VARIANTARG *)&DAT_0047e2a8,&DAT_004010b0,10);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

