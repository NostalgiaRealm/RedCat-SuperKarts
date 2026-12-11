/*
 * FUN_00446620 at 00446620
 * undefined FUN_00446620(void)
 * Address ranges: 00446620-00446631
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042fe30 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042fe30 (masked byte match, German edition seed) */

void FUN_00446620(int *param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)param_3 >> 8),DAT_0047d4d1) ^ 1;
  *(char *)(param_1 + 0x12) = (char)uVar1;
  FUN_00414be4(param_1,param_2,uVar1);
  return;
}

