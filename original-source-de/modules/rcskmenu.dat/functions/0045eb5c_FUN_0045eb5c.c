/*
 * FUN_0045eb5c at 0045eb5c
 * undefined __register FUN_0045eb5c(int * param_1, int param_2)
 * Address ranges: 0045eb5c-0045ed48
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045eb5c(int *param_1,int param_2)

{
  char cVar1;
  HDC pHVar2;
  int *piVar3;
  LPCSTR lpchText;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined3 uVar4;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  tagRECT *ptVar5;
  int cchText;
  UINT UVar6;
  UINT UVar7;
  undefined4 uStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  RECT local_3c;
  undefined *local_2c;
  tagRECT local_28;
  tagRECT local_18;
  char local_6;
  char local_5;
  
  puStack_48 = &stack0xfffffffc;
  local_2c = (undefined *)0x0;
  puStack_4c = &LAB_0045ed49;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  FUN_00418734((int *)param_1[0x80],*(int *)(param_2 + 0x18));
  (**(code **)(*param_1 + 0x40))(param_1,&local_18);
  if (param_1[0x82] == 0) {
    UVar7 = 4;
    UVar6 = 4;
    ptVar5 = &local_18;
    pHVar2 = (HDC)FUN_004186b4((int *)param_1[0x80]);
    DrawFrameControl(pHVar2,ptVar5,UVar6,UVar7);
  }
  else {
    if (((*(uint *)(param_2 + 0x10) & 1) == 0) || ((char)param_1[0x84] == '\0')) {
      local_5 = '\0';
    }
    else {
      local_5 = '\x01';
    }
    local_6 = (*(uint *)(param_2 + 0x10) & 0x10) != 0;
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    if (cVar1 == '\0') {
      FUN_0045e034((int)param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),4));
      piVar3 = FUN_00453440(param_1[0x82],4);
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0xb4))();
      uVar4 = (undefined3)((uint)extraout_EDX_00 >> 8);
      if (cVar1 == '\0' && local_5 == '\0') {
        if ((char)param_1[0x84] == '\0') {
          if (local_6 == '\0') {
            FUN_0045e034((int)param_1,0);
            piVar3 = FUN_00453440(param_1[0x82],0);
          }
          else {
            FUN_0045e034((int)param_1,CONCAT31(uVar4,2));
            piVar3 = FUN_00453440(param_1[0x82],2);
          }
        }
        else {
          FUN_0045e034((int)param_1,CONCAT31(uVar4,3));
          piVar3 = FUN_00453440(param_1[0x82],3);
        }
      }
      else {
        FUN_0045e034((int)param_1,CONCAT31(uVar4,1));
        piVar3 = FUN_00453440(param_1[0x82],1);
      }
    }
    FUN_00418178((int *)param_1[0x80],0,0,piVar3);
    FUN_004185d4(param_1[0x80]);
    FUN_00417cdc(*(int **)(param_1[0x80] + 0x14),'\x01');
    FUN_0045353c(param_1[0x82],CONCAT31((int3)((uint)extraout_EDX_01 >> 8),(char)param_1[0x86]),
                 &local_28.left);
    UVar6 = 0x25;
    ptVar5 = &local_28;
    cchText = -1;
    FUN_0042a860((int)param_1,(int *)&local_2c);
    lpchText = FUN_00403f94(local_2c);
    pHVar2 = (HDC)FUN_004186b4((int *)param_1[0x80]);
    DrawTextA(pHVar2,lpchText,cchText,ptVar5,UVar6);
    if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
      FUN_00417bc0(*(int **)(param_1[0x80] + 0x14),0xffffff);
      (**(code **)(*param_1 + 0x40))(param_1,&local_3c);
      FUN_00418294((int *)param_1[0x80],&local_3c);
    }
    FUN_00418734((int *)param_1[0x80],0);
  }
  *in_FS_OFFSET = uStack_50;
  puStack_48 = &LAB_0045ed50;
  puStack_4c = (undefined1 *)0x45ed48;
  FUN_00403b50((int *)&local_2c);
  return;
}

