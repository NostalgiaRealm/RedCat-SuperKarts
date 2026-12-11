/*
 * FUN_00417cd4 at 00417cd4
 * undefined4 __register FUN_00417cd4(int param_1)
 * Address ranges: 00417cd4-00417cda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00417cd4(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1c));
}

