/*
 * FUN_0044afb4 at 0044afb4
 * undefined FUN_0044afb4(void)
 * Address ranges: 0044afb4-0044afe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044b11c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044b11c (masked byte match, German edition seed) */

void FUN_0044afb4(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[0x4a]);
  FUN_00431a30(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

