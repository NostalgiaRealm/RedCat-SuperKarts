/*
 * FUN_0045cf34 at 0045cf34
 * undefined __register FUN_0045cf34(int param_1, int param_2)
 * Address ranges: 0045cf34-0045cf4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045cf34(int param_1,int param_2)

{
  *(int *)(param_1 + 0xc) = param_2;
  if (100 < param_2) {
    *(undefined4 *)(param_1 + 0xc) = 100;
    return;
  }
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

