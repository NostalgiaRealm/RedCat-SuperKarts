/*
 * FUN_00411e9c at 00411e9c
 * undefined FUN_00411e9c(void)
 * Address ranges: 00411e9c-00411ed1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00411e9c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00411e9c (masked byte match, German edition seed) */

void FUN_00411e9c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00406bd0();
  FreeResource((HGLOBAL)piVar1[5]);
  FUN_00402e9c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

