/*
 * FUN_00427f64 at 00427f64
 * HWND __register FUN_00427f64(void)
 * Address ranges: 00427f64-00427f7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HWND FUN_00427f64(void)

{
  HWND hWnd;
  
  hWnd = FUN_0043fe84();
  SetCapture(hWnd);
  return hWnd;
}

