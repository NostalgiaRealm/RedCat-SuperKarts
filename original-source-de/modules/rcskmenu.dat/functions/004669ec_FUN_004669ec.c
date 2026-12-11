/*
 * FUN_004669ec at 004669ec
 * undefined FUN_004669ec(void)
 * Address ranges: 004669ec-00466a0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004669c0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004669c0 (masked byte match, German edition seed) */

void FUN_004669ec(int *param_1,UINT *param_2)

{
  HWND hWnd;
  UINT UVar1;
  UINT Msg;
  UINT wParam;
  
  UVar1 = param_2[2];
  wParam = param_2[1];
  Msg = *param_2;
  hWnd = (HWND)FUN_00430938(param_1);
  UVar1 = DefWindowProcA(hWnd,Msg,wParam,UVar1);
  param_2[3] = UVar1;
  return;
}

