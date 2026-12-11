/*
 * FUN_00443e5c at 00443e5c
 * undefined __register FUN_00443e5c(int * param_1)
 * Address ranges: 00443e5c-00443ea8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00443e5c(int *param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  
  if (((int *)param_1[0x82] != (int *)0x0) && (param_1[0x8e] == 0)) {
    param_1 = (int *)param_1[0x82];
  }
  pHVar1 = (HWND)FUN_00430938(param_1);
  SetFocus(pHVar1);
  pHVar1 = (HWND)FUN_00430938(param_1);
  pHVar2 = GetFocus();
  if (pHVar1 == pHVar2) {
    FUN_0042b804((int)param_1,0xb029,0,0);
  }
  return;
}

