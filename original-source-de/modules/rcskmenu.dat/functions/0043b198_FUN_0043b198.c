/*
 * FUN_0043b198 at 0043b198
 * undefined4 __register FUN_0043b198(int param_1)
 * Address ranges: 0043b198-0043b1b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043b198(int param_1)

{
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    param_1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x3c))();
    if ((char)param_1 != '\0') {
      return 0;
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

