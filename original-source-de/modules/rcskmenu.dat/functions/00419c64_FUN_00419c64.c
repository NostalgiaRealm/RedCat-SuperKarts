/*
 * FUN_00419c64 at 00419c64
 * undefined __register FUN_00419c64(int param_1)
 * Address ranges: 00419c64-00419c7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00419c64(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 1;
  if (*(short *)(param_1 + 10) != 0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
  }
  return;
}

