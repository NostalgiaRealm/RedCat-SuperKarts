/*
 * FUN_00479e98 at 00479e98
 * undefined FUN_00479e98(void)
 * Address ranges: 00479e98-00479ebc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00479e98(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_0045d47c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

