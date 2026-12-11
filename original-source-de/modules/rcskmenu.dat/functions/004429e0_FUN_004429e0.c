/*
 * FUN_004429e0 at 004429e0
 * undefined FUN_004429e0(void)
 * Address ranges: 004429e0-00442a1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042c1f0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042c1f0 (masked byte match, German edition seed) */

void FUN_004429e0(int *param_1,undefined4 param_2,int *param_3)

{
  FUN_00440db8(param_1,param_2,param_3);
  if ((HWND)param_1[0x8f] != (HWND)0x0) {
    SetWindowPos((HWND)param_1[0x8f],(HWND)0x1,*param_3,param_3[1],param_3[2] - *param_3,
                 param_3[3] - param_3[1],0x14);
  }
  return;
}

