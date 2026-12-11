/*
 * FUN_0045fcc0 at 0045fcc0
 * undefined FUN_0045fcc0(void)
 * Address ranges: 0045fcc0-0045fcff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045fca8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045fca8 (masked byte match, German edition seed) */

void FUN_0045fcc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  HWND pHVar1;
  UINT_PTR UVar2;
  
  FUN_0042be80((int)param_1,param_2,param_3,param_4,param_5);
  UVar2 = 1;
  pHVar1 = (HWND)FUN_00430938(param_1);
  KillTimer(pHVar1,UVar2);
  UVar2 = 2;
  pHVar1 = (HWND)FUN_00430938(param_1);
  KillTimer(pHVar1,UVar2);
  return;
}

