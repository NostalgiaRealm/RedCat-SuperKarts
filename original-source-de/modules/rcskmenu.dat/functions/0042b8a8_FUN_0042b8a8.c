/*
 * FUN_0042b8a8 at 0042b8a8
 * undefined __register FUN_0042b8a8(int param_1, int * param_2)
 * Address ranges: 0042b8a8-0042b8c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042b8a8(int param_1,int *param_2)

{
  *(int *)(param_1 + 0x30) = *param_2;
  *(int *)(param_1 + 0x34) = param_2[1];
  *(int *)(param_1 + 0x38) = param_2[2] - *param_2;
  *(int *)(param_1 + 0x3c) = param_2[3] - param_2[1];
  FUN_00429fa4(param_1);
  return;
}

