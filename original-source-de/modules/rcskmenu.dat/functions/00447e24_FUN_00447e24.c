/*
 * FUN_00447e24 at 00447e24
 * undefined FUN_00447e24(void)
 * Address ranges: 00447e24-00447ecc;00447f05-00448477;0044848d-00448493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Heritage AFTER dead removal. Example location: EAX : 0x00448227 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Exceeded maximum restarts with more pending */

void FUN_00447e24(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  LRESULT LVar4;
  FARPROC pFVar5;
  DWORD DVar6;
  undefined4 uVar7;
  HWND pHVar8;
  BOOL BVar9;
  HWND hWnd;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  int iVar10;
  int iVar11;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  puStack_20 = &LAB_00448478;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  param_2[3] = 0;
  iVar10 = *(int *)(*(int *)(param_1 + 0x98) + 8);
  if (-1 < iVar10 + -1) {
    iVar11 = 0;
    puStack_1c = &stack0xfffffffc;
    do {
      puVar3 = (undefined4 *)FUN_0040f6b0(*(undefined4 **)(param_1 + 0x98),iVar11);
      (*(code *)*puVar3)(puVar3[1],param_2);
      if ((char)puVar3 != '\0') {
        *in_FS_OFFSET = uStack_24;
        return;
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  FUN_00447d4c(param_1,param_2);
  iVar10 = *param_2;
  if (iVar10 < 0x113) {
    if (iVar10 == 0x112) {
      if ((param_2[1] & 0xfff0U) == 0xf020) {
        FUN_004484dc(param_1);
      }
      else if ((param_2[1] & 0xfff0U) == 0xf120) {
        FUN_0044857c(param_1);
      }
      else {
        FUN_00447d9c();
      }
      goto LAB_0044846e;
    }
    if (iVar10 < 0x17) {
      if (iVar10 == 0x16) {
        if (param_2[1] != 0) {
          *(undefined1 *)(param_1 + 0x8c) = 1;
        }
        goto LAB_0044846e;
      }
      switch(iVar10) {
      case 7:
        PostMessageA(*(HWND *)(param_1 + 0x24),0xb01a,0,0);
        FUN_00447d9c();
        break;
      default:
        goto switchD_00447ec6_caseD_1;
      case 10:
        if (param_2[1] == 0) {
          FUN_00447d9c();
          if (*(int *)(param_1 + 0x9c) == 0) {
            uVar7 = FUN_0043fb24(*(undefined4 *)(param_1 + 0x24));
            *(undefined4 *)(param_1 + 0x9c) = uVar7;
          }
          FUN_00447ca8(param_1);
        }
        else {
          FUN_00447cb0(param_1);
          if (*(undefined4 **)(param_1 + 0x9c) != (undefined4 *)0x0) {
            FUN_0043fbd8(*(undefined4 **)(param_1 + 0x9c));
            *(undefined4 *)(param_1 + 0x9c) = 0;
          }
          FUN_00447d9c();
        }
        break;
      case 0xf:
        BVar9 = IsIconic(*(HWND *)(param_1 + 0x24));
        if (BVar9 == 0) {
          FUN_00447d9c();
        }
        else {
          FUN_00447dd8();
        }
        break;
      case 0x10:
        if (*(int **)(param_1 + 0x38) != (int *)0x0) {
          FUN_00445308(*(int **)(param_1 + 0x38),extraout_EDX,extraout_ECX);
        }
        break;
      case 0x14:
        *param_2 = 0x27;
        FUN_00447d9c();
      }
      goto LAB_0044846e;
    }
    if (iVar10 < 0x1e) {
      if (iVar10 == 0x1d) {
        FUN_00447458(DAT_0047d7e0);
        FUN_00447d9c();
        goto LAB_0044846e;
      }
      if (iVar10 == 0x1a) {
        FUN_00434afc(*(int *)PTR_DAT_0047c998,param_2[1]);
        FUN_00447d9c();
        goto LAB_0044846e;
      }
      if (iVar10 == 0x1c) {
        FUN_00447d9c();
        *(bool *)(param_1 + 0x8d) = param_2[1] != 0;
        if (param_2[1] == 0) {
          FUN_00447ca0(param_1);
          PostMessageA(*(HWND *)(param_1 + 0x24),0xb001,0,0);
        }
        else {
          FUN_00447cb0(param_1);
          PostMessageA(*(HWND *)(param_1 + 0x24),0xb000,0,0);
        }
        goto LAB_0044846e;
      }
    }
    else {
      if (iVar10 == 0x37) {
        iVar10 = FUN_004484c0(param_1);
        param_2[3] = iVar10;
        goto LAB_0044846e;
      }
      if (iVar10 == 0x4a) {
        if ((*(int *)param_2[2] == -0x21acbbac) && (*(char *)(param_1 + 0x8e) != '\0')) {
          if (*(int *)(param_1 + 0x90) == 0) {
            iVar10 = FUN_0040bffc("vcltest3.dll",0x8000);
            *(int *)(param_1 + 0x90) = iVar10;
            if (iVar10 == 0) {
              DVar6 = GetLastError();
              param_2[3] = DVar6;
              *(undefined4 *)(param_1 + 0x90) = 0;
            }
            else {
              param_2[3] = 0;
              pFVar5 = GetProcAddress(*(HMODULE *)(param_1 + 0x90),"RegisterAutomation");
              if (pFVar5 != (FARPROC)0x0) {
                (*pFVar5)(pFVar5,param_2);
              }
            }
          }
          else {
            param_2[3] = 0;
          }
        }
        goto LAB_0044846e;
      }
    }
  }
  else if (iVar10 < 0xb01b) {
    if (iVar10 == 0xb01a) {
      BVar9 = IsIconic(*(HWND *)(param_1 + 0x24));
      if (((BVar9 == 0) && (pHVar8 = GetFocus(), pHVar8 == *(HWND *)(param_1 + 0x24))) &&
         (pHVar8 = (HWND)FUN_0043fc74(0), pHVar8 != (HWND)0x0)) {
        SetFocus(pHVar8);
      }
      goto LAB_0044846e;
    }
    if (iVar10 < 0xb002) {
      if (iVar10 == 0xb001) {
        if (*(short *)(param_1 + 0xe2) != 0) {
          (**(code **)(param_1 + 0xe0))(*(undefined4 *)(param_1 + 0xe4),param_1);
        }
        goto LAB_0044846e;
      }
      if (iVar10 - 0x132U < 7) {
        LVar4 = SendMessageA((HWND)param_2[2],iVar10 + 0xbc00,param_2[1],(LPARAM)param_2[2]);
        param_2[3] = LVar4;
        goto LAB_0044846e;
      }
      if (iVar10 - 0x132U == 0xaece) {
        if (*(short *)(param_1 + 0xea) != 0) {
          (**(code **)(param_1 + 0xe8))(*(undefined4 *)(param_1 + 0xec),param_1);
        }
        goto LAB_0044846e;
      }
    }
    else {
      if (iVar10 == 0xb016) {
        uVar7 = FUN_004488d4(param_1,param_2,extraout_ECX);
        if ((char)uVar7 != '\0') {
          param_2[3] = 1;
        }
        goto LAB_0044846e;
      }
      if (iVar10 == 0xb017) {
        piVar1 = *(int **)(param_1 + 0x38);
        if ((piVar1 != (int *)0x0) && (iVar10 = FUN_00430938(piVar1), iVar10 != 0)) {
          pHVar8 = (HWND)FUN_00430938(piVar1);
          BVar9 = IsWindowEnabled(pHVar8);
          if (BVar9 != 0) {
            pHVar8 = (HWND)FUN_00430938(piVar1);
            BVar9 = IsWindowVisible(pHVar8);
            if (BVar9 != 0) {
              DAT_0047b8ec = 0;
              pHVar8 = GetFocus();
              hWnd = (HWND)FUN_00430938(piVar1);
              SetFocus(hWnd);
              FUN_0042b804((int)piVar1,0x112,param_2[1],param_2[2]);
              SetFocus(pHVar8);
              DAT_0047b8ec = 1;
              param_2[3] = 1;
            }
          }
        }
        goto LAB_0044846e;
      }
    }
  }
  else {
    if (iVar10 == 0xb01f) {
      FUN_00448ef4(param_1,(short)param_2[1],param_2[2]);
      goto LAB_0044846e;
    }
    if (iVar10 == 0xb020) {
      if (param_2[1] == 0) {
        FUN_004489fc(param_1,extraout_EDX,extraout_ECX,*(undefined4 *)param_2[2],
                     ((undefined4 *)param_2[2])[1]);
      }
      else {
        FUN_00448a58(param_1,extraout_EDX,extraout_ECX,*(int *)param_2[2],((int *)param_2[2])[1]);
      }
      goto LAB_0044846e;
    }
    if (iVar10 == 0xb031) {
      if (param_2[1] == 1) {
        param_2[3] = *(int *)(param_1 + 0xa0);
      }
      else {
        *(int *)(param_1 + 0xa0) = param_2[2];
      }
      goto LAB_0044846e;
    }
    if (iVar10 - 0xb03fU < 2) {
      bVar2 = FUN_00449bec(param_1,iVar10,(int *)param_2[2]);
      param_2[3] = bVar2 & 0x7f;
      goto LAB_0044846e;
    }
  }
switchD_00447ec6_caseD_1:
  FUN_00447d9c();
LAB_0044846e:
  *in_FS_OFFSET = uStack_24;
  return;
}

