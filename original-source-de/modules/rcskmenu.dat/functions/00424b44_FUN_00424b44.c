/*
 * FUN_00424b44 at 00424b44
 * undefined FUN_00424b44(void)
 * Address ranges: 00424b44-00424dfa;00424e14-00424e1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00424b44(int *param_1,UINT *param_2,HWND param_3,WNDPROC param_4)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  HWND hWndTo;
  UINT UVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  tagPOINT *lpPoints;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  tagPOINT tStack_10;
  int *piStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_24 = &LAB_00424dfb;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  UVar7 = *param_2;
  piStack_8 = param_1;
  if ((int)UVar7 < 0x105) {
    if (UVar7 != 0x104) {
      if ((int)UVar7 < 0x88) {
        if (UVar7 == 0x87) {
          puStack_20 = &stack0xfffffffc;
          bVar3 = FUN_0042456c(param_1);
          puVar1 = puStack_20;
          if (bVar3) {
            param_2[3] = 4;
            *in_FS_OFFSET = uStack_28;
            return;
          }
        }
        else if (UVar7 == 7) {
          puStack_20 = &stack0xfffffffc;
          piVar4 = FUN_004400ac(param_1);
          puVar1 = puStack_20;
          if ((piVar4 != (int *)0x0) &&
             (cVar2 = (**(code **)(*piVar4 + 0xd4))(piVar4,piStack_8), puVar1 = puStack_20,
             cVar2 == '\0')) {
            *in_FS_OFFSET = uStack_28;
            return;
          }
        }
        else if (UVar7 == 8) {
          puVar1 = &stack0xfffffffc;
          if ((*(byte *)(param_1 + 0x11) & 0x20) != 0) {
            *in_FS_OFFSET = uStack_28;
            return;
          }
        }
        else {
          puVar1 = &stack0xfffffffc;
          if ((UVar7 == 0x84) && (puVar1 = &stack0xfffffffc, (*(byte *)(param_1 + 8) & 0x10) != 0))
          {
            param_2[3] = 0xffffffff;
            *in_FS_OFFSET = uStack_28;
            return;
          }
        }
        goto LAB_00424dbc;
      }
      if (UVar7 != 0x100) {
        if (UVar7 != 0x101) {
          puVar1 = &stack0xfffffffc;
          if (UVar7 == 0x102) {
            puStack_20 = &stack0xfffffffc;
            uVar5 = FUN_0042f77c(param_1,(int)param_2,param_3);
            if ((char)uVar5 != '\0') {
              *in_FS_OFFSET = uStack_28;
              return;
            }
            if ((((short)param_2[1] == 0xd) || (puVar1 = puStack_20, (short)param_2[1] == 0x1b)) &&
               (bVar3 = FUN_0042456c(piStack_8), puVar1 = puStack_20, bVar3)) {
              FUN_00424590(piStack_8,0);
              *in_FS_OFFSET = uStack_28;
              return;
            }
          }
          goto LAB_00424dbc;
        }
        goto LAB_00424cdf;
      }
    }
    puVar1 = &stack0xfffffffc;
    if ((param_3 != (HWND)param_1[0x83]) &&
       (puStack_20 = &stack0xfffffffc, cVar2 = FUN_0042f5e4(param_1,(int)param_2),
       puVar1 = puStack_20, cVar2 != '\0')) {
      *in_FS_OFFSET = uStack_28;
      return;
    }
  }
  else {
    if (0xbd00 < (int)UVar7) {
      if (((UVar7 != 0xbd02) && (UVar7 != 0xbd04)) && (puVar1 = &stack0xfffffffc, UVar7 != 0xbd06))
      goto LAB_00424dbc;
LAB_00424da8:
      (**(code **)(*param_1 + 0x6c))(param_1,param_2);
      *in_FS_OFFSET = uStack_28;
      return;
    }
    if (UVar7 == 0xbd00) goto LAB_00424da8;
    if (UVar7 != 0x105) {
      if (UVar7 == 0x200) {
        puStack_20 = &stack0xfffffffc;
        FUN_004494e8(*(int *)PTR_DAT_0047c874,param_1,(int)param_2);
        puVar1 = puStack_20;
      }
      else {
        puVar1 = &stack0xfffffffc;
        if ((UVar7 == 0x205) &&
           (puStack_20 = &stack0xfffffffc, uVar6 = FUN_00422d64((int)param_1), puVar1 = puStack_20,
           (char)uVar6 != '\0')) {
          tStack_10.x = (LONG)(short)param_2[2];
          tStack_10.y = (LONG)*(short *)((int)param_2 + 10);
          UVar7 = 1;
          lpPoints = &tStack_10;
          hWndTo = (HWND)FUN_00430938(piStack_8);
          MapWindowPoints(param_3,hWndTo,lpPoints,UVar7);
          *(undefined2 *)(param_2 + 2) = (undefined2)tStack_10.x;
          *(undefined2 *)((int)param_2 + 10) = (undefined2)tStack_10.y;
          (**(code **)(*piStack_8 + 0x6c))(piStack_8,param_2);
          *in_FS_OFFSET = uStack_28;
          return;
        }
      }
      goto LAB_00424dbc;
    }
LAB_00424cdf:
    puStack_20 = &stack0xfffffffc;
    cVar2 = FUN_0042f6b4(param_1,(int)param_2);
    puVar1 = puStack_20;
    if (cVar2 != '\0') {
      *in_FS_OFFSET = uStack_28;
      return;
    }
  }
LAB_00424dbc:
  puStack_20 = puVar1;
  UVar7 = CallWindowProcA(param_4,param_3,*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar7;
  if ((*param_2 == 0x203) && ((*(byte *)(piStack_8 + 0x10) & 0x80) != 0)) {
    FUN_00403088(piStack_8,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_28;
  return;
}

