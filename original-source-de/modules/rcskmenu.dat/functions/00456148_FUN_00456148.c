/*
 * FUN_00456148 at 00456148
 * undefined FUN_00456148(void)
 * Address ranges: 00456148-00456175
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00456154 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00456154 (masked byte match, German edition seed) */

void FUN_00456148(int param_1,int *param_2)

{
  int extraout_ECX;
  
  FUN_00455fac(param_1);
  FUN_004118e8(param_2,param_1 + 0x2c,4);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00455fd8(param_1,param_2,extraout_ECX);
  }
  return;
}

