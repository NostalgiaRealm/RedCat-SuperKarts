/*
 * FUN_0042f5bc at 0042f5bc
 * undefined __register FUN_0042f5bc(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 0042f5bc-0042f5e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042f5bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x1b2) != 0) {
    (**(code **)(param_1 + 0x1b0))(*(undefined4 *)(param_1 + 0x1b4),param_1,param_2,param_3);
  }
  return;
}

