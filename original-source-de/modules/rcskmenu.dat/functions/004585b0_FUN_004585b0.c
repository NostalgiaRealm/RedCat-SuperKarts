/*
 * FUN_004585b0 at 004585b0
 * undefined FUN_004585b0(void)
 * Address ranges: 004585b0-004585d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004585b0(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_0044dea4(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

