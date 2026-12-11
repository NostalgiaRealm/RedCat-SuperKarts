/*
 * FUN_00437300 at 00437300
 * undefined FUN_00437300(void)
 * Address ranges: 00437300-00437332
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00434984 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00434984 (masked byte match, German edition seed) */

void FUN_00437300(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  if (piVar1[1] != 0) {
    FUN_00436c88(piVar1[1],(int)piVar1);
  }
  FUN_00402e9c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

