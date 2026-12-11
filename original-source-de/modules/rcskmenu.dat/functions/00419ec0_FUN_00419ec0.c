/*
 * FUN_00419ec0 at 00419ec0
 * undefined __register FUN_00419ec0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, undefined1 param_7)
 * Address ranges: 00419ec0-00419ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00419ec0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  if (*(short *)(param_1 + 0x12) != 0) {
    (**(code **)(param_1 + 0x10))
              (*(undefined4 *)(param_1 + 0x14),param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

