/*
 * FUN_00432a70 at 00432a70
 * undefined __register FUN_00432a70(int param_1)
 * Address ranges: 00432a70-00432a83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00432a70(int param_1)

{
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  if (*(int *)(param_1 + 0x6c) < 1) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_00434250(param_1);
  }
  return;
}

