/*
 * FUN_0042b000 at 0042b000
 * undefined __register FUN_0042b000(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 0042b000-0042b029
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042b000(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0x102) != 0) {
    (**(code **)(param_1 + 0x100))(*(undefined4 *)(param_1 + 0x104),param_1,param_2,param_4,param_3)
    ;
  }
  return;
}

