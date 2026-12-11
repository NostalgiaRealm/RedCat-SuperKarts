/*
 * FUN_00430a00 at 00430a00
 * undefined __register FUN_00430a00(int * param_1, LPRECT param_2)
 * Address ranges: 00430a00-00430a16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00430a00(int *param_1,LPRECT param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)FUN_00430938(param_1);
  GetClientRect(hWnd,param_2);
  return;
}

