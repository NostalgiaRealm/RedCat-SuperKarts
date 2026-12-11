/*
 * FUN_00432a0c at 00432a0c
 * undefined FUN_00432a0c(void)
 * Address ranges: 00432a0c-00432a57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004477f8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004477f8 (masked byte match, German edition seed) */

void FUN_00432a0c(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar2 = FUN_0040320c(param_1,param_2);
  if (piVar2[0xc] != 0) {
    iVar1 = piVar2[5];
    *(int *)(iVar1 + 0x28) = piVar2[0xc];
    *(int *)(iVar1 + 0x2c) = piVar2[0xd];
  }
  FUN_00433a30((int)piVar2,(int *)piVar2[0x19],extraout_ECX);
  FUN_00402eac((int *)piVar2[4]);
  FUN_00402e9c(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar2);
  }
  return;
}

