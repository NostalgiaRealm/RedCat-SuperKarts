/*
 * FUN_00436a24 at 00436a24
 * undefined FUN_00436a24(void)
 * Address ranges: 00436a24-00436ae0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004340a8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004340a8 (masked byte match, German edition seed) */

void FUN_00436a24(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  HIMAGELIST p_Var3;
  COLORREF CVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int cx;
  int cy;
  
  if (param_2 == (int *)0x0) {
    FUN_00436390(param_1);
    return;
  }
  uVar2 = FUN_00403024(param_2,(int)&PTR_FUN_00435fbc);
  if ((char)uVar2 == '\0') {
    FUN_0040fca8(param_1,param_2);
  }
  else {
    FUN_004365dc(param_1);
    *(undefined1 *)((int)param_1 + 0x35) = *(undefined1 *)((int)param_2 + 0x35);
    *(undefined1 *)((int)param_1 + 0x37) = *(undefined1 *)((int)param_2 + 0x37);
    FUN_00436c0c(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_2[0xd]),extraout_ECX);
    *(undefined1 *)((int)param_1 + 0x36) = *(undefined1 *)((int)param_2 + 0x36);
    p_Var3 = (HIMAGELIST)FUN_0043632c(param_2);
    FUN_004362c8((int)param_1,p_Var3);
    bVar1 = FUN_004361f0((int)param_1);
    if (bVar1) {
      cy = param_1[9];
      cx = param_1[10];
      p_Var3 = (HIMAGELIST)FUN_0043632c(param_1);
      ImageList_SetIconSize(p_Var3,cx,cy);
    }
    else {
      FUN_004361f8(param_1);
    }
    p_Var3 = (HIMAGELIST)FUN_0043632c(param_2);
    CVar4 = ImageList_GetBkColor(p_Var3);
    uVar5 = FUN_00436060(CVar4);
    FUN_004365e8(param_1,uVar5);
    param_1[0xf] = param_2[0xf];
    FUN_00436a04(param_1,param_2);
  }
  return;
}

