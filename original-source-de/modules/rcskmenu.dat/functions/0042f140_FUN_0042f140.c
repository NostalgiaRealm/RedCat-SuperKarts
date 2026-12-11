/*
 * FUN_0042f140 at 0042f140
 * undefined __register FUN_0042f140(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined4 param_6)
 * Address ranges: 0042f140-0042f171
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042f140(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  if (*(short *)(param_1 + 0x192) != 0) {
    (**(code **)(param_1 + 400))
              (*(undefined4 *)(param_1 + 0x194),param_1,param_2,param_4,param_5,param_6,param_3);
  }
  return;
}

