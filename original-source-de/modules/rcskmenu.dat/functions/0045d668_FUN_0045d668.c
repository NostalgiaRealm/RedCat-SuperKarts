/*
 * FUN_0045d668 at 0045d668
 * undefined FUN_0045d668(void)
 * Address ranges: 0045d668-0045d6a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045d650 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_0045d650 (masked byte match, German edition seed) */

void FUN_0045d668(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_0045d6a4;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e19c = _DAT_0047e19c + 1;
  if (_DAT_0047e19c == 0) {
    FUN_004043f8((VARIANTARG *)&PTR_s_PR_NONE_0047c2e8,&DAT_004010b0,0x17);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

