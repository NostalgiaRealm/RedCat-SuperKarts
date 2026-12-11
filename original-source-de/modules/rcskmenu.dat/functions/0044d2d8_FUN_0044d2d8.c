/*
 * FUN_0044d2d8 at 0044d2d8
 * undefined FUN_0044d2d8(void)
 * Address ranges: 0044d2d8-0044d2f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044df8c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044df8c (masked byte match, German edition seed) */

undefined4 FUN_0044d2d8(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x10))(param_1,uVar1);
  return uVar1;
}

