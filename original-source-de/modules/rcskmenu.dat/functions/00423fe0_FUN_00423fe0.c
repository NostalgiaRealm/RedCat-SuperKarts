/*
 * FUN_00423fe0 at 00423fe0
 * undefined FUN_00423fe0(void)
 * Address ranges: 00423fe0-0042401e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00424130 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00424130 (masked byte match, German edition seed) */

void FUN_00423fe0(int *param_1)

{
  HWND pHVar1;
  uint uVar2;
  UINT Msg;
  WPARAM wParam;
  int nIndex;
  LPARAM lParam;
  
  (**(code **)(*param_1 + -0x10))();
  if (*PTR_DAT_0047c7a8 != '\0') {
    nIndex = -0x10;
    pHVar1 = (HWND)FUN_00430938(param_1);
    uVar2 = GetWindowLongA(pHVar1,nIndex);
    if ((uVar2 & 4) == 0) {
      lParam = 0;
      wParam = 3;
      Msg = 0xd3;
      pHVar1 = (HWND)FUN_00430938(param_1);
      SendMessageA(pHVar1,Msg,wParam,lParam);
    }
  }
  return;
}

