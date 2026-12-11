/*
 * FUN_0042b110 at 0042b110
 * undefined FUN_0042b110(void)
 * Address ranges: 0042b110-0042b139
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043fefc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043fefc (masked byte match, German edition seed) */

void FUN_0042b110(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xf2) != 0) {
    (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xf4),param_1,param_2,param_4,param_3);
  }
  return;
}

