/*
 * FUN_0042af78 at 0042af78
 * undefined FUN_0042af78(void)
 * Address ranges: 0042af78-0042afb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043fd64 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043fd64 (masked byte match, German edition seed) */

void FUN_0042af78(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 undefined1 param_5,undefined4 param_6)

{
  *param_4 = 0;
  if (*(short *)(param_1 + 0xda) != 0) {
    *param_4 = 1;
    (**(code **)(param_1 + 0xd8))
              (*(undefined4 *)(param_1 + 0xdc),param_1,param_2,param_4,param_5,param_6,param_3);
  }
  return;
}

