/*
 * FUN_004241e8 at 004241e8
 * undefined FUN_004241e8(void)
 * Address ranges: 004241e8-00424209
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00424338 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00424338 (masked byte match, German edition seed) */

void FUN_004241e8(int param_1,WPARAM param_2,LPARAM param_3)

{
  HWND hWnd;
  UINT Msg;
  
  Msg = 0x151;
  hWnd = (HWND)FUN_00430938(*(int **)(param_1 + 0xc));
  SendMessageA(hWnd,Msg,param_2,param_3);
  return;
}

