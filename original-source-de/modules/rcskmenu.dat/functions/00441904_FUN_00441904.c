/*
 * FUN_00441904 at 00441904
 * undefined FUN_00441904(void)
 * Address ranges: 00441904-0044196a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042b114 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042b114 (masked byte match, German edition seed) */

void FUN_00441904(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  
  FUN_0040bf7c(*(int *)PTR_DAT_0047c9b8);
  FUN_00414a28((int)param_1);
  FUN_0040f848(*(int **)(DAT_0047d7e0 + 0x70),(int)param_1);
  FUN_00412378((int)param_1,(char *)0x0);
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  if (param_1[0x93] != 0) {
    (**(code **)(*(int *)param_1[0x93] + 0xc))();
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  if (*(char *)((int)param_1 + 0x217) != '\x01') {
    FUN_004454b8(param_1,uVar2,uVar1);
  }
  if ((char)param_1[0x87] == '\0') {
    (**(code **)(*param_1 + 0xc4))();
  }
  return;
}

