/*
 * FUN_004107ac at 004107ac
 * undefined FUN_004107ac(void)
 * Address ranges: 004107ac-004107e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004107ac(undefined4 param_1,int *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_00410f04;
  pcVar2 = FUN_00411258;
  uVar4 = param_1;
  bVar1 = FUN_00410754();
  (**(code **)(*param_2 + 4))(param_2,"Strings",bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}

