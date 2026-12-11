/*
 * FUN_00445e8c at 00445e8c
 * undefined FUN_00445e8c(void)
 * Address ranges: 00445e8c-00445eb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042f69c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042f69c (masked byte match, German edition seed) */

void FUN_00445e8c(int *param_1,int param_2)

{
  FUN_0042fc78(param_1,param_2);
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) && (*(int *)(param_2 + 0xc) == 1)) {
    *(undefined4 *)(param_2 + 0xc) = 2;
  }
  return;
}

