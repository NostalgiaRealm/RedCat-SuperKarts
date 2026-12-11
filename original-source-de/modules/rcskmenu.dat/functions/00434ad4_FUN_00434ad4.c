/*
 * FUN_00434ad4 at 00434ad4
 * undefined __register FUN_00434ad4(undefined4 param_1, HWND param_2)
 * Address ranges: 00434ad4-00434af8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00434ad4(undefined4 param_1,HWND param_2)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)FUN_00434a58();
  if (param_2 != pHVar1) {
    if (param_2 == (HWND)0x0) {
      ReleaseCapture();
    }
    else {
      SetCapture(param_2);
    }
  }
  return;
}

