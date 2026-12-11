/*
 * FUN_0041aa44 at 0041aa44
 * undefined FUN_0041aa44(void)
 * Address ranges: 0041aa44-0041aa7d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041ad24 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041ad24 (masked byte match, German edition seed) */

void FUN_0041aa44(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  if ((HENHMETAFILE)piVar1[2] != (HENHMETAFILE)0x0) {
    DeleteEnhMetaFile((HENHMETAFILE)piVar1[2]);
  }
  FUN_00416748((HGDIOBJ)piVar1[5]);
  FUN_00402e9c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

