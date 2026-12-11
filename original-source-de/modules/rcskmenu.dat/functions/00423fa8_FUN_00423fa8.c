/*
 * FUN_00423fa8 at 00423fa8
 * undefined FUN_00423fa8(void)
 * Address ranges: 00423fa8-00423fdc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004240f8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004240f8 (masked byte match, German edition seed) */

void FUN_00423fa8(int param_1,UINT *param_2)

{
  BOOL BVar1;
  
  if ((*param_2 == 7) && (*(int *)PTR_DAT_0047c9dc == 1)) {
    BVar1 = IsWindow((HWND)param_2[1]);
    if (BVar1 == 0) {
      param_2[1] = 0;
    }
  }
  FUN_0042e4b0(param_1,param_2);
  return;
}

