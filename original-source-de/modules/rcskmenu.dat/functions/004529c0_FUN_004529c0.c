/*
 * FUN_004529c0 at 004529c0
 * undefined FUN_004529c0(void)
 * Address ranges: 004529c0-004529f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004529d0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004529d0 (masked byte match, German edition seed) */

void FUN_004529c0(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[4]);
  piVar1[4] = 0;
  FUN_0040fc7c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

