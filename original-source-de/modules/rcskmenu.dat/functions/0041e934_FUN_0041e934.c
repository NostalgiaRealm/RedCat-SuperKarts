/*
 * FUN_0041e934 at 0041e934
 * undefined FUN_0041e934(void)
 * Address ranges: 0041e934-0041e951
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041f3a8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041f3a8 (masked byte match, German edition seed) */

undefined4 FUN_0041e934(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  FUN_0040f550((int *)param_1[1],((int *)param_1[1])[2] + -1);
  return uVar1;
}

