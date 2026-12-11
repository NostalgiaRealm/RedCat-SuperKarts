/*
 * FUN_00436ccc at 00436ccc
 * undefined __register FUN_00436ccc(int param_1, int param_2)
 * Address ranges: 00436ccc-00436cdd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00436ccc(int param_1,int param_2)

{
  *(int *)(param_2 + 4) = param_1;
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    FUN_0040f504(*(int **)(param_1 + 0x40),param_2);
  }
  return;
}

