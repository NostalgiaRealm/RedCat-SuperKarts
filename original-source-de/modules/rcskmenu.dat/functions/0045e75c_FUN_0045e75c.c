/*
 * FUN_0045e75c at 0045e75c
 * undefined FUN_0045e75c(void)
 * Address ranges: 0045e75c-0045e779
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045e744 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045e744 (masked byte match, German edition seed) */

void FUN_0045e75c(int *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0xb4))();
  (**(code **)(*param_1 + 0xb8))(param_1,uVar1 ^ 1);
  return;
}

