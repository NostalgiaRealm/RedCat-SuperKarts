/*
 * FUN_004243fc at 004243fc
 * undefined FUN_004243fc(void)
 * Address ranges: 004243fc-004244ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042454c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042454c (masked byte match, German edition seed) */

int * FUN_004243fc(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031ac((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  FUN_0042c9a4(param_1,'\0',param_3);
  if (*PTR_DAT_0047c7a8 == '\0') {
    param_1[0x10] = 0x42b2;
  }
  else {
    param_1[0x10] = 0x42a2;
  }
  FUN_0042a0c4(param_1,0x91);
  FUN_0042a0e4(param_1,0x19);
  FUN_00430b64((int)param_1,'\x01');
  FUN_0042aa10((int)param_1,'\0');
  iVar1 = FUN_00402e7c((int *)&PTR_FUN_00422dc8,'\x01',extraout_ECX_00);
  param_1[0x7c] = iVar1;
  *(int **)(iVar1 + 0xc) = param_1;
  piVar2 = FUN_00417d10((int *)&PTR_FUN_004260c0,'\x01',extraout_ECX_01);
  param_1[0x7d] = (int)piVar2;
  param_1[0x7f] = 0x10;
  *(undefined1 *)((int)param_1 + 0x1fa) = 0;
  puVar3 = FUN_0043fdc8();
  param_1[0x84] = (int)puVar3;
  puVar3 = FUN_0043fdc8();
  param_1[0x85] = (int)puVar3;
  param_1[0x81] = 8;
  param_1[0x8a] = -1;
  if (cVar4 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}

