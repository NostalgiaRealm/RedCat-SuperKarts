/*
 * FUN_00442d80 at 00442d80
 * uint __register FUN_00442d80(int param_1)
 * Address ranges: 00442d80-00442d85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_00442d80(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x4e)) ^ 1;
}

