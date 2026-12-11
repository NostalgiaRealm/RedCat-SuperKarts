/*
 * FUN_0044248c at 0044248c
 * undefined FUN_0044248c(void)
 * Address ranges: 0044248c-004424c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042bc9c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042bc9c (masked byte match, German edition seed) */

void FUN_0044248c(int param_1,int param_2,char *param_3,char *param_4)

{
  FUN_00414bf4(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x238) != 0) {
    (**(code **)(**(int **)(param_1 + 0x238) + 0x2c))
              (*(int **)(param_1 + 0x238),param_2,param_3,param_4);
  }
  return;
}

