/*
 * FUN_00434178 at 00434178
 * undefined __register FUN_00434178(int param_1, undefined4 param_2, undefined4 * param_3)
 * Address ranges: 00434178-004341d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00434178(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  HWND pHVar3;
  HDC pHVar4;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  *(undefined4 *)(param_1 + 0x60) = param_2;
  pHVar3 = (HWND)FUN_00430938(*(int **)(param_1 + 0x14));
  FUN_00434ad4(DAT_0047d754,pHVar3);
  pHVar3 = (HWND)FUN_00430938(*(int **)(param_1 + 0x14));
  *(HWND *)(param_1 + 0x5c) = pHVar3;
  pHVar4 = GetDCEx(pHVar3,(HRGN)0x0,0x412);
  *(HDC *)(param_1 + 0x58) = pHVar4;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  FUN_00434288(param_1);
  return;
}

