/*
 * FUN_00463f14 at 00463f14
 * undefined __register FUN_00463f14(int * param_1, LPRECT param_2)
 * Address ranges: 00463f14-00463f68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00463f14(int *param_1,LPRECT param_2)

{
  HWND hWnd;
  int iVar1;
  LPRECT lpRect;
  
  lpRect = param_2;
  hWnd = (HWND)FUN_00430938(param_1);
  GetWindowRect(hWnd,lpRect);
  OffsetRect(param_2,-param_2->left,-param_2->top);
  iVar1 = GetSystemMetrics(0x47);
  if (*(char *)((int)param_1 + 0x212) == '\0') {
    OffsetRect(param_2,5,-1);
  }
  else if (*(char *)((int)param_1 + 0x212) == '\x01') {
    OffsetRect(param_2,iVar1 + 5,-1);
    return;
  }
  return;
}

