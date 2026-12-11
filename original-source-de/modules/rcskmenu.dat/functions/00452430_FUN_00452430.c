/*
 * FUN_00452430 at 00452430
 * undefined FUN_00452430(void)
 * Address ranges: 00452430-00452483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00452440 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00452440 (masked byte match, German edition seed) */

void FUN_00452430(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < 1) {
    FUN_00451c80(param_1,param_2,param_3);
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))();
  if (cVar1 == '\0') {
    FUN_00452614(param_1,param_1[0x23],param_2,param_1[0xf]);
  }
  else {
    iVar3 = 8;
    iVar2 = FUN_004502bc(param_1[0x23],1);
    FUN_00452614(param_1,iVar2,param_2,iVar3);
  }
  return;
}

