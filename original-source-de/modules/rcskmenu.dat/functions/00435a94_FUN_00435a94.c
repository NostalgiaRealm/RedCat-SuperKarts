/*
 * FUN_00435a94 at 00435a94
 * undefined FUN_00435a94(void)
 * Address ranges: 00435a94-00435ac8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042690c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042690c (masked byte match, German edition seed) */

void FUN_00435a94(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[0x1e]);
  FUN_00402eac((int *)piVar1[0x1f]);
  FUN_00435474(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

