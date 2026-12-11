/*
 * FUN_00469964 at 00469964
 * undefined FUN_00469964(void)
 * Address ranges: 00469964-0046999f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00469938 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00469938 (masked byte match, German edition seed) */

void FUN_00469964(uint param_1,undefined4 *param_2)

{
  if (9 < param_1) {
    FUN_00403b34("Assertion failure");
  }
  *param_2 = *(undefined4 *)(param_1 * 6 + 0x47c41c);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 * 6 + 0x47c420);
  return;
}

