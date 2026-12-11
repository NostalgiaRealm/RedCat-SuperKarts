/*
 * FUN_00466a10 at 00466a10
 * undefined __register FUN_00466a10(int * param_1, undefined4 param_2)
 * Address ranges: 00466a10-00466a2e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00466a10(int *param_1,undefined4 param_2)

{
  HWND hWnd;
  RECT *lprcUpdate;
  HRGN hrgnUpdate;
  UINT flags;
  
  FUN_0042ed88(param_1,param_2);
  flags = 5;
  hrgnUpdate = (HRGN)0x0;
  lprcUpdate = (RECT *)0x0;
  hWnd = (HWND)FUN_00430938(param_1);
  RedrawWindow(hWnd,lprcUpdate,hrgnUpdate,flags);
  return;
}

