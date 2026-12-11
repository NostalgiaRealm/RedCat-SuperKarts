/*
 * FUN_004308b8 at 004308b8
 * undefined FUN_004308b8(void)
 * Address ranges: 004308b8-004308ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004456a4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004456a4 (masked byte match, German edition seed) */

void FUN_004308b8(int *param_1)

{
  int *piVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_004400ac(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_00443ba4(piVar1,param_1,extraout_ECX);
    return;
  }
  if (param_1[0x59] == 0) {
    FUN_004400d4(param_1);
  }
  else {
    hWnd = (HWND)FUN_00430938(param_1);
    SetFocus(hWnd);
  }
  return;
}

