/*
 * FUN_0042b700 at 0042b700
 * undefined __register FUN_0042b700(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 0042b700-0042b72d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042b700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(short *)(param_1 + 0xb2) != 0) {
    (**(code **)(param_1 + 0xb0))
              (*(undefined4 *)(param_1 + 0xb4),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}

