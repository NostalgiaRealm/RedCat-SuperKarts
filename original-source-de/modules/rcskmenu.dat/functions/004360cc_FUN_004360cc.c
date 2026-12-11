/*
 * FUN_004360cc at 004360cc
 * undefined FUN_004360cc(void)
 * Address ranges: 004360cc-00436135
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00433750 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00433750 (masked byte match, German edition seed) */

void FUN_004360cc(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  while (0 < (int)((undefined4 *)piVar1[0x10])[2]) {
    iVar2 = FUN_0040f798((undefined4 *)piVar1[0x10]);
    FUN_00436c88((int)piVar1,iVar2);
  }
  FUN_00402eac((int *)piVar1[0x11]);
  FUN_00436390(piVar1);
  FUN_00402eac((int *)piVar1[0x10]);
  piVar1[0x10] = 0;
  if ((int *)piVar1[0x12] != (int *)0x0) {
    FUN_00402eac((int *)piVar1[0x12]);
  }
  FUN_004147c4(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

