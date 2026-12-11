/*
 * FUN_004309e0 at 004309e0
 * undefined FUN_004309e0(void)
 * Address ranges: 004309e0-004309ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004457cc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004457cc (masked byte match, German edition seed) */

void FUN_004309e0(int *param_1,LPPOINT param_2)

{
  HWND hWnd;
  
  param_2->x = 0;
  param_2->y = 0;
  hWnd = (HWND)FUN_00430938(param_1);
  ClientToScreen(hWnd,param_2);
  return;
}

