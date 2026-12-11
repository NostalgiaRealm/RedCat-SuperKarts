/*
 * FUN_0043cfc4 at 0043cfc4
 * undefined FUN_0043cfc4(void)
 * Address ranges: 0043cfc4-0043cff4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043a648 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043a648 (masked byte match, German edition seed) */

void FUN_0043cfc4(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_0043cf34(DAT_0047d7cc,(int)piVar1);
  FUN_0043bc28(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

