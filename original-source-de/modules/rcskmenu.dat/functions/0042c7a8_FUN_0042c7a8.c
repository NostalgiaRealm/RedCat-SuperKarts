/*
 * FUN_0042c7a8 at 0042c7a8
 * undefined FUN_0042c7a8(void)
 * Address ranges: 0042c7a8-0042c7b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042c7a8(int param_1)

{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x1c))();
  }
  return;
}

