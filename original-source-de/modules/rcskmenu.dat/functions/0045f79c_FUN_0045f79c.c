/*
 * FUN_0045f79c at 0045f79c
 * undefined FUN_0045f79c(void)
 * Address ranges: 0045f79c-0045f7c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045f79c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_0045dfc0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

