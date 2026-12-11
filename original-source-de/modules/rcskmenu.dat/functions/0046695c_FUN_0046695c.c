/*
 * FUN_0046695c at 0046695c
 * undefined FUN_0046695c(void)
 * Address ranges: 0046695c-004669e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00466930 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00466930 (masked byte match, German edition seed) */

void FUN_0046695c(int *param_1)

{
  int iVar1;
  int *piVar2;
  HWND hWnd;
  HWND pHVar3;
  BOOL BVar4;
  undefined4 extraout_ECX;
  
  if ((int *)param_1[0x84] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x84] + 0x14))();
    if (0 < iVar1) {
      piVar2 = (int *)FUN_00402e7c((int *)&PTR_FUN_0040e2e8,'\x01',extraout_ECX);
      param_1[0x82] = (int)piVar2;
      (**(code **)(*piVar2 + 8))(piVar2,param_1[0x84]);
      iVar1 = FUN_0046625c(param_1);
      param_1[0x81] = iVar1;
    }
  }
  hWnd = GetFocus();
  if (hWnd != (HWND)0x0) {
    pHVar3 = (HWND)FUN_00430938(param_1);
    if (hWnd != pHVar3) {
      pHVar3 = (HWND)FUN_00430938(param_1);
      BVar4 = IsChild(pHVar3,hWnd);
      if (BVar4 == 0) goto LAB_004669d5;
    }
    SetFocus((HWND)0x0);
  }
LAB_004669d5:
  FUN_0042fc28(param_1);
  param_1[0x53] = 0;
  return;
}

