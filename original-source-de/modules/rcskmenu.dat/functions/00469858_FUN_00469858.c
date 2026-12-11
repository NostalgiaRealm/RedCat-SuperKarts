/*
 * FUN_00469858 at 00469858
 * undefined FUN_00469858(void)
 * Address ranges: 00469858-004698cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0046982c (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_0046982c (masked byte match, German edition seed) */

void FUN_00469858(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  puStack_c = &LAB_004698ce;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0047e20c = _DAT_0047e20c + 1;
  if (_DAT_0047e20c == 0) {
    DAT_0047e210 = 1;
    FUN_00402eac(DAT_0047e214);
    *(undefined4 *)PTR_DAT_0047c8ec = 0;
    *(undefined4 *)PTR_PTR_0047c64c = 0;
    *(undefined4 *)PTR_PTR_0047c894 = 0;
    if (DAT_0047e21c != '\0') {
      CoUninitialize();
    }
    FUN_004043f8((VARIANTARG *)&DAT_0047c40c,&DAT_004010b0,4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}

