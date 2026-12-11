/*
 * FUN_0043080c at 0043080c
 * undefined FUN_0043080c(void)
 * Address ranges: 0043080c-00430827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004455f8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004455f8 (masked byte match, German edition seed) */

void FUN_0043080c(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_00430c34(param_1);
  if (bVar1) {
    UpdateWindow(*(HWND *)(param_1 + 0x14c));
  }
  return;
}

