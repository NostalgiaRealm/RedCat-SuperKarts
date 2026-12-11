/*
 * FUN_00442454 at 00442454
 * undefined FUN_00442454(void)
 * Address ranges: 00442454-00442488
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042bc64 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042bc64 (masked byte match, German edition seed) */

void FUN_00442454(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  
  if ((param_2 != (int *)param_1[9]) && (param_1 != param_2)) {
    if ((int *)param_1[9] == (int *)0x0) {
      FUN_0042dea0(param_1);
      param_3 = extraout_ECX;
    }
    FUN_0042a72c(param_1,param_2,param_3);
    if (param_1[9] == 0) {
      FUN_0042e038(param_1);
    }
  }
  return;
}

