/*
 * FUN_00466704 at 00466704
 * undefined __register FUN_00466704(int * param_1)
 * Address ranges: 00466704-00466742
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00466704(int *param_1)

{
  bool bVar1;
  LPARAM lParam;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  
  if ((char)param_1[0x86] == '\0') {
    bVar1 = FUN_00430c34((int)param_1);
    if (bVar1) {
      lParam = CONCAT22((short)param_1[0xf],(short)param_1[0xe]);
      wParam = 0;
      Msg = 5;
      hWnd = (HWND)FUN_00430938(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
    }
    FUN_0042d430(param_1);
  }
  return;
}

