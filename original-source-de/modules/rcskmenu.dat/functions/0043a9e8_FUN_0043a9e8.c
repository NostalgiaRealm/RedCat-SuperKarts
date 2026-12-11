/*
 * FUN_0043a9e8 at 0043a9e8
 * undefined4 __register FUN_0043a9e8(int param_1)
 * Address ranges: 0043a9e8-0043a9f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043a9e8(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
  }
  return 0;
}

