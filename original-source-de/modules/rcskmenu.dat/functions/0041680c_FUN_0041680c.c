/*
 * FUN_0041680c at 0041680c
 * undefined FUN_0041680c(void)
 * Address ranges: 0041680c-0041682d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00416aec (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00416aec (masked byte match, German edition seed) */

void FUN_0041680c(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  if ('\0' < extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

