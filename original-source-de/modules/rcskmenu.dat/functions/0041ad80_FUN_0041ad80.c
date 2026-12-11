/*
 * FUN_0041ad80 at 0041ad80
 * undefined FUN_0041ad80(void)
 * Address ranges: 0041ad80-0041add3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0041b060 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0041b060 (masked byte match, German edition seed) */

void FUN_0041ad80(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0041b2c4(param_1,param_2);
  if ((char)uVar1 == '\0') {
    iVar3 = FUN_004118b0(param_2);
    iVar2 = FUN_00411894(param_2);
    FUN_0041af38((int)param_1,param_2,iVar3 - iVar2);
  }
  else {
    FUN_0041ae68((int)param_1,param_2);
  }
  iVar3 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x1a) = iVar3 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}

