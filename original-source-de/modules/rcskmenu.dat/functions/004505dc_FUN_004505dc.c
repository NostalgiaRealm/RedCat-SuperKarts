/*
 * FUN_004505dc at 004505dc
 * undefined __register FUN_004505dc(int * param_1)
 * Address ranges: 004505dc-004505ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004505dc(int *param_1)

{
  param_1[5] = param_1[5] + -1;
  if (param_1[5] < 1) {
    FUN_00402eac(param_1);
  }
  return;
}

