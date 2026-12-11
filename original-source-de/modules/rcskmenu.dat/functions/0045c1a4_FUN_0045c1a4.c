/*
 * FUN_0045c1a4 at 0045c1a4
 * undefined FUN_0045c1a4(void)
 * Address ranges: 0045c1a4-0045c1ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045adfc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045adfc (masked byte match, German edition seed) */

int * FUN_0045c1a4(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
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
  FUN_00402e7c(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 4) = 2;
  *(undefined1 *)((int)param_1 + 7) = 1;
  *(undefined1 *)((int)param_1 + 6) = 1;
  *(undefined1 *)((int)param_1 + 5) = 3;
  *(undefined1 *)(param_1 + 1) = 0;
  if (cVar1 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}

