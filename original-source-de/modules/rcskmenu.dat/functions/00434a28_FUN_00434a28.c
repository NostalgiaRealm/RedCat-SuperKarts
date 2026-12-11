/*
 * FUN_00434a28 at 00434a28
 * undefined FUN_00434a28(void)
 * Address ranges: 00434a28-00434a55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00434a28(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00434ad4(piVar1,(HWND)0x0);
  FUN_00402e9c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

