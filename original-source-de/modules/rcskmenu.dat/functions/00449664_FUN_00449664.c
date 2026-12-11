/*
 * FUN_00449664 at 00449664
 * undefined __register FUN_00449664(int param_1)
 * Address ranges: 00449664-0044968a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00449664(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_00449628(param_1);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined1 *)(param_1 + 0x48) = 0;
    FUN_0044761c();
    FUN_004494c8(param_1);
  }
  return;
}

