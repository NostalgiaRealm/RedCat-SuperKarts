/*
 * FUN_00455aa8 at 00455aa8
 * undefined FUN_00455aa8(void)
 * Address ranges: 00455aa8-00455ad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00455aa8(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00455cd0((int)piVar1);
  FUN_004147c4(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

