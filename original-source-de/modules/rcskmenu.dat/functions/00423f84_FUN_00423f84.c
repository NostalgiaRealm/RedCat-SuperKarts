/*
 * FUN_00423f84 at 00423f84
 * undefined __register FUN_00423f84(int param_1)
 * Address ranges: 00423f84-00423fa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00423f84(int param_1)

{
  FUN_0042a4cc(param_1);
  if (*(short *)(param_1 + 0x202) != 0) {
    (**(code **)(param_1 + 0x200))(*(undefined4 *)(param_1 + 0x204),param_1);
  }
  return;
}

