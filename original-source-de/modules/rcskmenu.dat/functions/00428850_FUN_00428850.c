/*
 * FUN_00428850 at 00428850
 * HWND __register FUN_00428850(POINT * param_1)
 * Address ranges: 00428850-0042887b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HWND FUN_00428850(POINT *param_1)

{
  HWND hWnd;
  undefined4 uVar1;
  
  hWnd = WindowFromPoint(*param_1);
  while ((hWnd != (HWND)0x0 && (uVar1 = FUN_0042882c(hWnd), (char)uVar1 == '\0'))) {
    hWnd = GetParent(hWnd);
  }
  return hWnd;
}

