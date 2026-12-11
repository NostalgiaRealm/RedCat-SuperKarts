/*
 * FUN_0041c578 at 0041c578
 * undefined FUN_0041c578(void)
 * Address ranges: 0041c578-0041c5b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041c858 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041c858 (masked byte match, German edition seed) */

void FUN_0041c578(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_0041cc24((int)piVar1);
  FUN_0041ba74((int *)piVar1[8]);
  FUN_00402eac((int *)piVar1[9]);
  FUN_0040fc7c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

