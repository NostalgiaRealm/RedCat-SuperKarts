/*
 * FUN_0043fcf0 at 0043fcf0
 * undefined1 __register FUN_0043fcf0(void)
 * Address ranges: 0043fcf0-0043fd19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_0043fcf0(void)

{
  DWORD dwThreadId;
  code *lpfn;
  HWND *lParam;
  HWND local_8;
  undefined1 local_4;
  
  local_8 = GetActiveWindow();
  lParam = &local_8;
  local_4 = 0;
  lpfn = FUN_0043fcd0;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  return local_4;
}

