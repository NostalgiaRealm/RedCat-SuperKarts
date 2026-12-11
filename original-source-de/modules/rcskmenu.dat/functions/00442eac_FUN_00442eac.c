/*
 * FUN_00442eac at 00442eac
 * undefined __register FUN_00442eac(int param_1, int * param_2, undefined4 param_3)
 * Address ranges: 00442eac-00442ecc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00442eac(int param_1,int *param_2,undefined4 param_3)

{
  *(int **)(param_1 + 0x248) = param_2;
  if (param_2 != (int *)0x0) {
    FUN_00414858((int)param_2,param_1,param_3);
    FUN_0043a92c(param_2,0);
  }
  return;
}

