/*
 * FUN_00423a90 at 00423a90
 * undefined FUN_00423a90(void)
 * Address ranges: 00423a90-00423aac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00423be0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00423be0 (masked byte match, German edition seed) */

void FUN_00423a90(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM lParam;
  
  Msg = 0xb1;
  lParam = param_2;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}

