/*
 * FUN_0045cf14 at 0045cf14
 * undefined __register FUN_0045cf14(int param_1, int param_2)
 * Address ranges: 0045cf14-0045cf2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045cf14(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  if (100 < param_2) {
    *(undefined4 *)(param_1 + 8) = 100;
    return;
  }
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

