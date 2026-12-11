/*
 * FUN_004356f8 at 004356f8
 * undefined FUN_004356f8(void)
 * Address ranges: 004356f8-00435745
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00426570 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00426570 (masked byte match, German edition seed) */

void FUN_004356f8(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[10]);
  while (0 < (int)((undefined4 *)piVar1[9])[2]) {
    piVar2 = (int *)FUN_0040f798((undefined4 *)piVar1[9]);
    FUN_00402eac(piVar2);
  }
  FUN_00402eac((int *)piVar1[9]);
  FUN_004147c4(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

