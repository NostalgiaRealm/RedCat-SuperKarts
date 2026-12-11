/*
 * FUN_0043ff38 at 0043ff38
 * undefined __register FUN_0043ff38(HWND param_1)
 * Address ranges: 0043ff38-0043ff5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043ff38(HWND param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)GetWindowLongA(param_1,-4);
  DestroyWindow(param_1);
  if (pcVar1 != DefWindowProcA) {
    FUN_0043fe60((int)pcVar1);
  }
  return;
}

