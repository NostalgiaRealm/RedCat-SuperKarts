/*
 * FUN_00445ca4 at 00445ca4
 * undefined FUN_00445ca4(void)
 * Address ranges: 00445ca4-00445d0a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042f4b4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042f4b4 (masked byte match, German edition seed) */

int * FUN_00445ca4(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004031ac((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    cVar1 = extraout_DL;
  }
  (**(code **)(*param_1 + 0xcc))(param_1,0);
  FUN_00440f34((int)param_1,'\0');
  FUN_00442b68((int)param_1,'\x05');
  FUN_0042f36c(param_1,'\x01',extraout_ECX);
  FUN_00442db0(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),3),extraout_ECX_00);
  if (cVar1 != '\0') {
    FUN_00403204(param_1);
    *in_FS_OFFSET = 0;
  }
  return param_1;
}

