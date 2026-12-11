/*
 * FUN_0042afe0 at 0042afe0
 * undefined FUN_0042afe0(void)
 * Address ranges: 0042afe0-0042affe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043fdcc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043fdcc (masked byte match, German edition seed) */

void FUN_0042afe0(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0xfa) != 0) {
    (**(code **)(param_1 + 0xf8))(*(undefined4 *)(param_1 + 0xfc),param_1,param_2);
  }
  return;
}

