/*
 * FUN_00442044 at 00442044
 * undefined __register FUN_00442044(int * param_1)
 * Address ranges: 00442044-0044209c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00442044(int *param_1)

{
  bool bVar1;
  LPARAM lParam;
  HWND pHVar2;
  BOOL BVar3;
  UINT Msg;
  WPARAM wParam;
  
  if (*PTR_DAT_0047c7a8 == '\0') {
    pHVar2 = (HWND)FUN_00430938(param_1);
    BVar3 = IsIconic(pHVar2);
    if (BVar3 != 0) {
      (**(code **)(*param_1 + 0x74))();
    }
  }
  else {
    bVar1 = FUN_00430c34((int)param_1);
    if ((bVar1) && (*(char *)((int)param_1 + 0x211) != '\x03')) {
      lParam = FUN_004440d4((int)param_1);
      wParam = 1;
      Msg = 0x80;
      pHVar2 = (HWND)FUN_00430938(param_1);
      SendMessageA(pHVar2,Msg,wParam,lParam);
      return;
    }
  }
  return;
}

