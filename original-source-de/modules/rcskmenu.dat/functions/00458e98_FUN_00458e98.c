/*
 * FUN_00458e98 at 00458e98
 * undefined __register FUN_00458e98(int param_1, uint param_2, undefined4 param_3)
 * Address ranges: 00458e98-00458e9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00458e98(int param_1,uint param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4 + (param_2 & 0x7f) * 4) = param_3;
  return;
}

