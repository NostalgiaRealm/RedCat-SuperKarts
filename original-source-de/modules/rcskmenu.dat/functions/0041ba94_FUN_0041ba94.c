/*
 * FUN_0041ba94 at 0041ba94
 * undefined FUN_0041ba94(void)
 * Address ranges: 0041ba94-0041baed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041bd74 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041bd74 (masked byte match, German edition seed) */

void FUN_0041ba94(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  if (piVar1[5] != 0) {
    FUN_0041b800(piVar1[5]);
    DeleteObject((HGDIOBJ)piVar1[5]);
    piVar1[5] = 0;
  }
  (**(code **)*piVar1)();
  if ((HANDLE)piVar1[0x19] != (HANDLE)0x0) {
    CloseHandle((HANDLE)piVar1[0x19]);
  }
  FUN_0040bfec(piVar1 + 0x1b);
  FUN_00402e9c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

