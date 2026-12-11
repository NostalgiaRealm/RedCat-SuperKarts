/*
 * FUN_0041dd20 at 0041dd20
 * undefined FUN_0041dd20(void)
 * Address ranges: 0041dd20-0041dd4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041e000 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041e000 (masked byte match, German edition seed) */

void FUN_0041dd20(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[3]);
  FUN_00402e9c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

