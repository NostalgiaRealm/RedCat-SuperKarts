/*
 * FUN_00455e84 at 00455e84
 * undefined FUN_00455e84(void)
 * Address ranges: 00455e84-00455ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00455e90 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00455e90 (masked byte match, German edition seed) */

int * FUN_00455e84(int *param_1,char param_2,int *param_3)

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
  FUN_00414778(param_1,'\0',param_3);
  FUN_00403b50(param_1 + 9);
  FUN_00455fac((int)param_1);
  if (cVar1 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}

