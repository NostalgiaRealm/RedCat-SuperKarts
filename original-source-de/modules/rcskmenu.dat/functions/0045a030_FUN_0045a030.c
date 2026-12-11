/*
 * FUN_0045a030 at 0045a030
 * undefined FUN_0045a030(void)
 * Address ranges: 0045a030-0045a05c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045a000 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045a000 (masked byte match, German edition seed) */

void FUN_0045a030(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[6]);
  FUN_0040fc7c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

