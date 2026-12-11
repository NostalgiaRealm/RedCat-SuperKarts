/*
 * FUN_00427e08 at 00427e08
 * HWND __register FUN_00427e08(void)
 * Address ranges: 00427e08-00427e2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HWND FUN_00427e08(void)

{
  HWND hWnd;
  HWND pHVar1;
  HWND pHVar2;
  int in_stack_00000004;
  
  pHVar2 = (HWND)FUN_00430938(*(int **)(in_stack_00000004 + -4));
  pHVar1 = pHVar2;
  while (hWnd = pHVar2, hWnd != (HWND)0x0) {
    pHVar2 = GetParent(hWnd);
    pHVar1 = hWnd;
  }
  return pHVar1;
}

