/*
 * FUN_0041e16c at 0041e16c
 * undefined FUN_0041e16c(void)
 * Address ranges: 0041e16c-0041e183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041e44c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041e44c (masked byte match, German edition seed) */

void FUN_0041e16c(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x20) + 8) == 0) {
    *(undefined4 *)(param_1 + 0x24) = param_2;
    return;
  }
  FUN_0041895c((undefined4 *)PTR_PTR_0047c6e4);
  return;
}

