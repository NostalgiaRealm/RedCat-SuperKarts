/*
 * FUN_0042f230 at 0042f230
 * undefined4 __register FUN_0042f230(int param_1)
 * Address ranges: 0042f230-0042f240
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0042f230(int param_1)

{
  if (*(int *)(param_1 + 0x140) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x140) + 8);
  }
  return 0;
}

