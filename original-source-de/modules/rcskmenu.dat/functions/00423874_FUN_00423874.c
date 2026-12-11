/*
 * FUN_00423874 at 00423874
 * undefined FUN_00423874(void)
 * Address ranges: 00423874-00423891
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004239c4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004239c4 (masked byte match, German edition seed) */

void FUN_00423874(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  lParam = 0;
  Msg = 0xc5;
  hWnd = (HWND)FUN_00430938(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}

