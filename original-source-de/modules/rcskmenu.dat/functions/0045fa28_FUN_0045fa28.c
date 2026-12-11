/*
 * FUN_0045fa28 at 0045fa28
 * undefined FUN_0045fa28(void)
 * Address ranges: 0045fa28-0045fa62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045fa10 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045fa10 (masked byte match, German edition seed) */

void FUN_0045fa28(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[0x84]);
  FUN_00402eac((int *)piVar1[0x82]);
  FUN_004322f8(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

