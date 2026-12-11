/*
 * FUN_0041aacc at 0041aacc
 * undefined FUN_0041aacc(void)
 * Address ranges: 0041aacc-0041aaf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041aacc(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_0041ba74((int *)piVar1[8]);
  FUN_0040fc7c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

