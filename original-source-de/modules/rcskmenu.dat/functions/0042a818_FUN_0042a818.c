/*
 * FUN_0042a818 at 0042a818
 * undefined __register FUN_0042a818(int * param_1, int * param_2)
 * Address ranges: 0042a818-0042a839
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a818(int *param_1,int *param_2)

{
  undefined4 extraout_ECX;
  
  param_1[0x1b] = (int)param_2;
  if (param_2 != (int *)0x0) {
    FUN_0043c82c(param_2,param_1);
    FUN_00414858((int)param_2,(int)param_1,extraout_ECX);
  }
  return;
}

