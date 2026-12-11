/*
 * FUN_0042590c at 0042590c
 * undefined FUN_0042590c(void)
 * Address ranges: 0042590c-00425970
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00425a5c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00425a5c (masked byte match, German edition seed) */

int * FUN_0042590c(int *param_1,char param_2,int *param_3)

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
  FUN_004254fc(param_1,'\0',param_3);
  FUN_0042a0c4(param_1,0x61);
  FUN_0042a0e4(param_1,0x11);
  FUN_00430b64((int)param_1,'\x01');
  param_1[0x10] = 0xa0;
  *(undefined1 *)(param_1 + 0x7e) = 1;
  if (cVar1 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}

