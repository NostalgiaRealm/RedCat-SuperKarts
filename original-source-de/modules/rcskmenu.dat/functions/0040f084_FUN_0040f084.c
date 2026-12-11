/*
 * FUN_0040f084 at 0040f084
 * undefined __register FUN_0040f084(int * param_1, char param_2, int param_3, int param_4, int param_5)
 * Address ranges: 0040f084-0040f0b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0040f084(int *param_1,char param_2,int param_3,int param_4,int param_5)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffec;
  undefined4 in_stack_fffffff0;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031ac((int)param_1,param_2,param_3,in_stack_ffffffec,in_stack_fffffff0);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  param_1[1] = param_3;
  param_1[2] = param_5;
  param_1[3] = param_4;
  if (cVar1 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffec;
  }
  return;
}

