/*
 * FUN_0045dfc0 at 0045dfc0
 * undefined __register FUN_0045dfc0(int * param_1, char param_2)
 * Address ranges: 0045dfc0-0045e000
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045dfc0(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[0x80]);
  FUN_0045e004((int)piVar1,0);
  piVar1[0x85] = 0;
  FUN_0042cac0(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

