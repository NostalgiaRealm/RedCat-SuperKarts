/*
 * FUN_004544d0 at 004544d0
 * undefined FUN_004544d0(void)
 * Address ranges: 004544d0-004544f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004544dc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004544dc (masked byte match, German edition seed) */

void FUN_004544d0(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  if ((int *)piVar1[1] != (int *)0x0) {
    FUN_00402eac((int *)piVar1[1]);
  }
  if ('\0' < extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

