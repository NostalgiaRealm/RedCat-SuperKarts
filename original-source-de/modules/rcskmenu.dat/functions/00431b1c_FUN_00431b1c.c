/*
 * FUN_00431b1c at 00431b1c
 * int * __register FUN_00431b1c(int * param_1, char param_2, int * param_3)
 * Address ranges: 00431b1c-00431b81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_00431b1c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031ac((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_0043229c(param_1,'\0',param_3);
  FUN_0042a9ec((int)param_1,0x80ffff);
  FUN_004185d4(param_1[0x7c]);
  FUN_00417cdc(*(int **)(param_1[0x7c] + 0x14),'\x01');
  if (cVar1 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}

