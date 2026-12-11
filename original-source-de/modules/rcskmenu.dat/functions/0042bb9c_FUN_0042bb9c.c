/*
 * FUN_0042bb9c at 0042bb9c
 * undefined __register FUN_0042bb9c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 0042bb9c-0042bbd1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042bb9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (*(short *)(param_1 + 0xba) != 0) {
    (**(code **)(param_1 + 0xb8))
              (*(undefined4 *)(param_1 + 0xbc),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}

