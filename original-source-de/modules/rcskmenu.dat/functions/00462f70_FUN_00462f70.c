/*
 * FUN_00462f70 at 00462f70
 * undefined FUN_00462f70(void)
 * Address ranges: 00462f70-00463013
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00462f28 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00462f28 (masked byte match, German edition seed) */

int * FUN_00462f70(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031ac((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  FUN_00425640(param_1,'\0',param_3);
  iVar1 = FUN_00462548((int *)&PTR_FUN_004623f0,'\x01',(int)param_1);
  param_1[0x80] = iVar1;
  piVar2 = FUN_00417d10((int *)&PTR_FUN_004260c0,'\x01',extraout_ECX_00);
  param_1[0x83] = (int)piVar2;
  FUN_0042a0c4(param_1,0x79);
  FUN_0042a0e4(param_1,0x15);
  *(undefined1 *)((int)param_1 + 0x212) = 1;
  param_1[0x81] = -0x7ffffffb;
  param_1[0x82] = -0x7ffffff8;
  FUN_00430b64((int)param_1,'\0');
  FUN_004295f4((int *)param_1[0x83],(int)param_1);
  if (cVar3 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}

