/*
 * FUN_00460560 at 00460560
 * undefined FUN_00460560(void)
 * Address ranges: 00460560-004605cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00460548 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00460548 (masked byte match, German edition seed) */

int * FUN_00460560(int *param_1,char param_2,int *param_3)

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
  param_1[0x10] = param_1[0x10] | 1;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  *(undefined1 *)(param_1 + 0x7e) = 1;
  FUN_0042a0c4(param_1,0x32);
  FUN_0042a0e4(param_1,0x19);
  if (cVar1 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}

