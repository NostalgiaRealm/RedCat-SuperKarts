/*
 * FUN_0041e150 at 0041e150
 * undefined FUN_0041e150(void)
 * Address ranges: 0041e150-0041e167
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041e430 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041e430 (masked byte match, German edition seed) */

void FUN_0041e150(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x20) + 8) == 0) {
    *(undefined4 *)(param_1 + 0x28) = param_2;
    return;
  }
  FUN_0041895c((undefined4 *)PTR_PTR_0047c6e4);
  return;
}

