/*
 * FUN_00467540 at 00467540
 * undefined __register FUN_00467540(int param_1, int param_2)
 * Address ranges: 00467540-00467562
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00467540(int param_1,int param_2)

{
  FUN_0040f504(*(int **)(param_1 + 0x240),param_2);
  *(int *)(param_2 + 500) = param_1;
  FUN_00466ec8(param_2);
  return;
}

