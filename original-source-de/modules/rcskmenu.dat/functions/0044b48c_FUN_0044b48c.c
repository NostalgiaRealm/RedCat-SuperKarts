/*
 * FUN_0044b48c at 0044b48c
 * undefined FUN_0044b48c(void)
 * Address ranges: 0044b48c-0044b4c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044b5f4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044b5f4 (masked byte match, German edition seed) */

void FUN_0044b48c(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  *(undefined1 *)(piVar1 + 0xe) = 0;
  FUN_0044b538((int)piVar1);
  FUN_0043ff38((HWND)piVar1[10]);
  FUN_004147c4(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

