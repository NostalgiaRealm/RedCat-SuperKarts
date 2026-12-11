/*
 * FUN_004244f8 at 004244f8
 * undefined FUN_004244f8(void)
 * Address ranges: 004244f8-00424568
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00424648 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00424648 (masked byte match, German edition seed) */

void FUN_004244f8(int *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar2 = FUN_0040320c(param_1,param_2);
  bVar1 = FUN_00430c34((int)piVar2);
  if (bVar1) {
    (**(code **)(*piVar2 + 0x9c))();
  }
  FUN_0043fe60(piVar2[0x85]);
  FUN_0043fe60(piVar2[0x84]);
  FUN_00402eac((int *)piVar2[0x7d]);
  FUN_00402eac((int *)piVar2[0x7c]);
  FUN_00402eac((int *)piVar2[0x89]);
  FUN_0042cac0(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar2);
  }
  return;
}

