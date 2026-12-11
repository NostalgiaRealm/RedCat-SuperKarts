/*
 * FUN_00429ca8 at 00429ca8
 * undefined4 __register FUN_00429ca8(int param_1)
 * Address ranges: 00429ca8-00429cb5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00429ca8(int param_1)

{
  if (*(int *)(param_1 + 0x5c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x10);
  }
  return 0;
}

