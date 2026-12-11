/*
 * FUN_0046e0e4 at 0046e0e4
 * undefined __register FUN_0046e0e4(int param_1, int param_2)
 * Address ranges: 0046e0e4-0046e0f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046e0e4(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x2e4)) {
    *(int *)(param_1 + 0x2e4) = param_2;
  }
  *(undefined1 *)(param_1 + 0x2d8) = 1;
  return;
}

