/*
 * FUN_00458ea0 at 00458ea0
 * undefined4 __register FUN_00458ea0(int param_1, uint param_2)
 * Address ranges: 00458ea0-00458ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00458ea0(int param_1,uint param_2)

{
  return *(undefined4 *)(param_1 + 4 + (param_2 & 0x7f) * 4);
}

