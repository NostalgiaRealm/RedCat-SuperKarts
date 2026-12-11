/*
 * FUN_0043c384 at 0043c384
 * undefined FUN_0043c384(void)
 * Address ranges: 0043c384-0043c39a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00439a08 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00439a08 (masked byte match, German edition seed) */

void FUN_0043c384(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x42) != 0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_1,param_2,param_3);
  }
  return;
}

