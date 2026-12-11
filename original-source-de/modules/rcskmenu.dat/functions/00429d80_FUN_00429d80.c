/*
 * FUN_00429d80 at 00429d80
 * undefined FUN_00429d80(void)
 * Address ranges: 00429d80-00429d9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043eb6c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043eb6c (masked byte match, German edition seed) */

void FUN_00429d80(int param_1)

{
  if (*(short *)(param_1 + 0xe2) != 0) {
    (**(code **)(param_1 + 0xe0))(*(undefined4 *)(param_1 + 0xe4),param_1);
  }
  return;
}

