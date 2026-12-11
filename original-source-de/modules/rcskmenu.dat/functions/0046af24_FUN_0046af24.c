/*
 * FUN_0046af24 at 0046af24
 * undefined FUN_0046af24(void)
 * Address ranges: 0046af24-0046af48
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046af24(int *param_1,char param_2)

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

