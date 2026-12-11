/*
 * FUN_004319d4 at 004319d4
 * int * __register FUN_004319d4(int * param_1, char param_2, int * param_3)
 * Address ranges: 004319d4-00431a2e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_004319d4(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031ac((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00429a64(param_1,'\0',param_3);
  piVar1 = FUN_00417d10((int *)&PTR_FUN_004260c0,'\x01',extraout_ECX_00);
  param_1[0x48] = (int)piVar1;
  FUN_004295f4(piVar1,(int)param_1);
  if (cVar2 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}

