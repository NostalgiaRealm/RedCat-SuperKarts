/*
 * FUN_0041b8b8 at 0041b8b8
 * undefined FUN_0041b8b8(void)
 * Address ranges: 0041b8b8-0041b8e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041b8b8(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_0041b8e4(piVar1);
  FUN_00417dd4(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

