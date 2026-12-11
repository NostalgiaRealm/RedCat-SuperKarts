/*
 * FUN_00417718 at 00417718
 * undefined FUN_00417718(void)
 * Address ranges: 00417718-0041771e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00417718(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1a));
}

