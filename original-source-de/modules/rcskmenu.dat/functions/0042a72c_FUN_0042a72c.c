/*
 * FUN_0042a72c at 0042a72c
 * undefined __register FUN_0042a72c(int * param_1, int * param_2, undefined4 param_3)
 * Address ranges: 0042a72c-0042a776
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a72c(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)param_1[9]) {
    if (param_1 == param_2) {
      piVar1 = FUN_0040ad20((int *)&DAT_0040de0c,'\x01',(undefined4 *)PTR_PTR_0047c8b4);
      FUN_00403604(piVar1);
      param_3 = extraout_ECX;
    }
    if ((int *)param_1[9] != (int *)0x0) {
      FUN_0042d7e8((int *)param_1[9],param_1);
      param_3 = extraout_ECX_00;
    }
    if (param_2 != (int *)0x0) {
      FUN_0042d714(param_2,param_1,param_3);
      FUN_00429fa4((int)param_1);
    }
  }
  return;
}

