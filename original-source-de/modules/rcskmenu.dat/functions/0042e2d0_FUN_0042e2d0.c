/*
 * FUN_0042e2d0 at 0042e2d0
 * undefined __register FUN_0042e2d0(int * param_1, uint * param_2, undefined4 param_3)
 * Address ranges: 0042e2d0-0042e4ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042e2d0(int *param_1,uint *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  HWND pHVar5;
  HWND pHVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  uint Msg;
  uint wParam;
  uint uVar7;
  int local_124 [2];
  int local_11c [2];
  BYTE local_114 [256];
  uint local_14;
  byte local_10;
  undefined2 local_e;
  uint local_c;
  
  uVar7 = *param_2;
  if ((int)uVar7 < 0x85) {
    if (uVar7 == 0x84) {
      FUN_0042b8d0(param_1,param_2,param_3);
      if (param_2[3] != 0xffffffff) {
        return;
      }
      cVar1 = '\0';
      FUN_00406c20(param_2[2],local_124);
      FUN_0042a404(param_1,local_124,local_11c);
      iVar4 = FUN_0042e1a8((int)param_1,local_11c,0,cVar1);
      if (iVar4 == 0) {
        return;
      }
      param_2[3] = 1;
      return;
    }
    if (uVar7 == 7) {
      piVar3 = FUN_004400ac(param_1);
      param_3 = extraout_ECX;
      if ((piVar3 != (int *)0x0) &&
         (cVar1 = (**(code **)(*piVar3 + 0xd4))(piVar3,param_1), param_3 = extraout_ECX_00,
         cVar1 == '\0')) {
        return;
      }
      goto LAB_0042e49e;
    }
    if (uVar7 == 8) {
      if ((*(byte *)(param_1 + 0x11) & 0x20) != 0) {
        return;
      }
      goto LAB_0042e49e;
    }
    if (uVar7 == 0x1f) {
      pHVar5 = (HWND)FUN_00430938(param_1);
      pHVar6 = GetCapture();
      param_3 = extraout_ECX_03;
      if (((pHVar5 == pHVar6) && (DAT_0047b770 != 0)) && (param_1 == *(int **)(DAT_0047b770 + 0x24))
         ) {
        FUN_0042b804(DAT_0047b770,0x1f,0,0);
        param_3 = extraout_ECX_04;
      }
      goto LAB_0042e49e;
    }
  }
  else {
    if (uVar7 - 0x100 < 9) {
      bVar2 = FUN_0042af6c((int)param_1);
      param_3 = extraout_ECX_02;
      if (bVar2) {
        return;
      }
      goto LAB_0042e49e;
    }
    if (uVar7 - 0x200 < 0xb) {
      bVar2 = FUN_0042e23c(param_1,param_2);
      param_3 = extraout_ECX_01;
      if (bVar2) {
        if (param_2[3] != 0) {
          return;
        }
        uVar7 = param_2[2];
        wParam = param_2[1];
        Msg = *param_2;
        pHVar5 = (HWND)FUN_00430938(param_1);
        DefWindowProcA(pHVar5,Msg,wParam,uVar7);
        return;
      }
      goto LAB_0042e49e;
    }
  }
  if (((*(char *)(DAT_0047d754 + 0x20) != '\0') && (*(int *)(DAT_0047d754 + 0x1c) != 0)) &&
     (*param_2 == *(uint *)(DAT_0047d754 + 0x1c))) {
    GetKeyboardState(local_114);
    local_14 = *param_2;
    local_10 = FUN_0043fff0((int)local_114);
    local_e = (undefined2)param_2[1];
    local_c = param_2[2];
    FUN_00403088(param_1,&local_14,extraout_ECX_05);
    return;
  }
LAB_0042e49e:
  FUN_0042b8d0(param_1,param_2,param_3);
  return;
}

