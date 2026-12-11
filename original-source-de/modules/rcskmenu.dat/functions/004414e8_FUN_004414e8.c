/*
 * FUN_004414e8 at 004414e8
 * undefined FUN_004414e8(void)
 * Address ranges: 004414e8-00441543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042acf8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042acf8 (masked byte match, German edition seed) */

int * FUN_004414e8(int *param_1,char param_2,int *param_3)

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
  FUN_00440cd8(param_1,'\0',param_3);
  param_1[0x10] = 0xab;
  FUN_0042a0c4(param_1,0xb9);
  FUN_0042a0e4(param_1,0x29);
  *(undefined1 *)(param_1 + 0x82) = 1;
  if (cVar1 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}

