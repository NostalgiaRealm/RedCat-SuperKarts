/*
 * FUN_0045b030 at 0045b030
 * undefined FUN_0045b030(void)
 * Address ranges: 0045b030-0045b0e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045c09c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045c09c (masked byte match, German edition seed) */

void FUN_0045b030(int *param_1,char param_2,undefined4 param_3)

{
  HWND pHVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined *puStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  puStack_c = (undefined *)0x0;
  if (param_2 != '\0') {
    puStack_28 = (undefined1 *)0x45b045;
    param_1 = (int *)FUN_004031ac((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  puStack_2c = &LAB_0045b0e4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_004460dc(param_1,'\0',param_3);
  pHVar1 = FindWindowA(PTR_s_Progman_0047c2bc,(LPCSTR)0x0);
  param_1[0x2c] = (int)pHVar1;
  pHVar1 = FindWindowA(PTR_s_Shell_TrayWnd_0047c2c0,(LPCSTR)0x0);
  param_1[0x2d] = (int)pHVar1;
  ShowWindow((HWND)param_1[0x2c],0);
  ShowWindow((HWND)param_1[0x2d],0);
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&puStack_c);
  FUN_004081c4(puStack_c,(int *)&puStack_8);
  FUN_00403ba4(&DAT_0047e190,puStack_8);
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &LAB_0045b0eb;
  puStack_2c = (undefined1 *)0x45b0e3;
  FUN_00403b74((int *)&puStack_c,2);
  return;
}

