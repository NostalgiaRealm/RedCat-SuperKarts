/*
 * FUN_0044622c at 0044622c
 * undefined FUN_0044622c(void)
 * Address ranges: 0044622c-00446272
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042fa3c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042fa3c (masked byte match, German edition seed) */

int * FUN_0044622c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031ac((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_00414778(param_1,'\0',param_3);
  FUN_00446ab8(DAT_0047d7e0,(int)param_1);
  if (cVar1 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}

