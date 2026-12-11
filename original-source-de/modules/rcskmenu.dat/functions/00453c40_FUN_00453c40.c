/*
 * FUN_00453c40 at 00453c40
 * undefined FUN_00453c40(void)
 * Address ranges: 00453c40-00453c77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00453c50 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00453c50 (masked byte match, German edition seed) */

void FUN_00453c40(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[0x4b]);
  piVar1[0x4b] = 0;
  FUN_00431a30(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

