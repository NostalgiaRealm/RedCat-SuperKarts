/*
 * FUN_0045fc3c at 0045fc3c
 * undefined FUN_0045fc3c(void)
 * Address ranges: 0045fc3c-0045fcbc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045fc24 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045fc24 (masked byte match, German edition seed) */

void FUN_0045fc3c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  HWND pHVar2;
  UINT_PTR UVar3;
  UINT UVar4;
  TIMERPROC pTVar5;
  
  FUN_0042bb9c((int)param_1,param_2,param_3,param_4,param_5);
  iVar1 = FUN_0045fad8(param_1,param_1[0x81]);
  if (param_5 < iVar1) {
    FUN_0045fa18(param_1,param_1[0x7e]);
    pTVar5 = (TIMERPROC)0x0;
    UVar4 = param_1[0x87];
    UVar3 = 1;
    pHVar2 = (HWND)FUN_00430938(param_1);
    SetTimer(pHVar2,UVar3,UVar4,pTVar5);
  }
  else {
    FUN_0045fa64(param_1,param_1[0x7e]);
    pTVar5 = (TIMERPROC)0x0;
    UVar4 = param_1[0x87];
    UVar3 = 1;
    pHVar2 = (HWND)FUN_00430938(param_1);
    SetTimer(pHVar2,UVar3,UVar4,pTVar5);
  }
  return;
}

