/*
 * FUN_00429290 at 00429290
 * HANDLE __register FUN_00429290(POINT * param_1)
 * Address ranges: 00429290-004292c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HANDLE FUN_00429290(POINT *param_1)

{
  HWND hWnd;
  HANDLE pvVar1;
  
  hWnd = WindowFromPoint(*param_1);
  pvVar1 = (HANDLE)0x0;
  while ((hWnd != (HWND)0x0 && (pvVar1 = FUN_00427a78(hWnd), pvVar1 == (HANDLE)0x0))) {
    hWnd = GetParent(hWnd);
  }
  return pvVar1;
}

