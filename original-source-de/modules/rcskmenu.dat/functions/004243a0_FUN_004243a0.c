/*
 * FUN_004243a0 at 004243a0
 * undefined FUN_004243a0(void)
 * Address ranges: 004243a0-004243d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004244f0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004244f0 (masked byte match, German edition seed) */

void FUN_004243a0(int param_1,byte param_2)

{
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  wParam = (param_2 ^ 1) & 0x7f;
  Msg = 0xb;
  hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,wParam,lParam);
  if (param_2 != 1) {
    FUN_0042ad3c(*(int **)(param_1 + 0xc));
  }
  return;
}

