/*
 * FUN_004670f0 at 004670f0
 * undefined FUN_004670f0(void)
 * Address ranges: 004670f0-0046710a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004670c4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004670c4 (masked byte match, German edition seed) */

void FUN_004670f0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0040f6b0(*(undefined4 **)(param_1 + 0x240),param_2);
  (**(code **)(*piVar1 + 0x4c))();
  return;
}

