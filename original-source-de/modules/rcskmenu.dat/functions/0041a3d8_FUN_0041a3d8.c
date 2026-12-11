/*
 * FUN_0041a3d8 at 0041a3d8
 * undefined FUN_0041a3d8(void)
 * Address ranges: 0041a3d8-0041a400
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041a6b8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041a6b8 (masked byte match, German edition seed) */

void FUN_0041a3d8(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_00402eac((int *)piVar1[1]);
  FUN_00402eac((int *)piVar1[2]);
  if ('\0' < extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

