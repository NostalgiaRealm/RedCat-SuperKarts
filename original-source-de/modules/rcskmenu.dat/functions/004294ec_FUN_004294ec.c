/*
 * FUN_004294ec at 004294ec
 * undefined FUN_004294ec(void)
 * Address ranges: 004294ec-00429517
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004294ec(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_004295c0(piVar1);
  FUN_00417dd4(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

