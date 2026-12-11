/*
 * FUN_0042824c at 0042824c
 * undefined FUN_0042824c(void)
 * Address ranges: 0042824c-00428278
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043d038 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043d038 (masked byte match, German edition seed) */

void FUN_0042824c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[0x10]);
  FUN_00402e9c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

