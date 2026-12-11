/*
 * FUN_00429334 at 00429334
 * undefined __register FUN_00429334(int * param_1, int param_2)
 * Address ranges: 00429334-00429352
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429334(int *param_1,int param_2)

{
  FUN_0040f848((int *)*param_1,param_2);
  if (*(int *)(*param_1 + 8) == 0) {
    FUN_00402eac((int *)*param_1);
    *param_1 = 0;
  }
  return;
}

