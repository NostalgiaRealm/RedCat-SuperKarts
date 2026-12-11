/*
 * FUN_0042f510 at 0042f510
 * undefined __register FUN_0042f510(int param_1, int param_2)
 * Address ranges: 0042f510-0042f535
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042f510(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xc) = 0;
  if ((*(char *)(param_1 + 0x17c) != '\0') && (*(int *)(param_1 + 0x148) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x148) + 0x28))
              (*(int **)(param_1 + 0x148),*(undefined4 *)(param_2 + 8));
  }
  return;
}

