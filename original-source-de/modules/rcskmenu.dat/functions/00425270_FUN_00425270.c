/*
 * FUN_00425270 at 00425270
 * undefined FUN_00425270(void)
 * Address ranges: 00425270-0042528f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004253c0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004253c0 (masked byte match, German edition seed) */

void FUN_00425270(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x24a) != 0) {
    (**(code **)(param_1 + 0x248))(*(undefined4 *)(param_1 + 0x24c),param_1,param_2,param_3);
  }
  return;
}

