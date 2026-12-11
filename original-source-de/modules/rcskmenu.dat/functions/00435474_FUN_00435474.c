/*
 * FUN_00435474 at 00435474
 * undefined __register FUN_00435474(int * param_1, char param_2)
 * Address ranges: 00435474-004354a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00435474(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  if (piVar1[0x13] != 0) {
    FUN_00435868(piVar1[0x13],(int)piVar1);
  }
  FUN_00415080(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

