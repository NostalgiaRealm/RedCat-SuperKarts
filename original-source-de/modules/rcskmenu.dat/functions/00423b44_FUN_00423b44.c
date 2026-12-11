/*
 * FUN_00423b44 at 00423b44
 * undefined __register FUN_00423b44(int * param_1)
 * Address ranges: 00423b44-00423b5a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00423b44(int *param_1)

{
  HWND hWnd;
  LPCSTR lpString;
  
  lpString = "";
  hWnd = (HWND)FUN_00430938(param_1);
  SetWindowTextA(hWnd,lpString);
  return;
}

