/*
 * FUN_0041e35c at 0041e35c
 * undefined FUN_0041e35c(void)
 * Address ranges: 0041e35c-0041e384
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041e63c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041e63c (masked byte match, German edition seed) */

void FUN_0041e35c(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_0041e554((int)piVar1);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

