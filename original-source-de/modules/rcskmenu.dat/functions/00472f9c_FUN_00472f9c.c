/*
 * FUN_00472f9c at 00472f9c
 * undefined __register FUN_00472f9c(undefined4 param_1, int param_2, undefined4 param_3)
 * Address ranges: 00472f9c-00473028
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00472f9c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  char *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_10;
  int *local_c;
  int local_8;
  
  local_10 = (undefined4 *)0x0;
  puStack_18 = (undefined1 *)0x472fb5;
  local_8 = param_2;
  FUN_00403f84(param_2);
  puStack_1c = &LAB_0047304e;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_28 = &LAB_00473029;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar3 = *(undefined4 *)PTR_DAT_0047c69c;
  puVar2 = &DAT_00473064;
  pcVar1 = "DU shellimg.dat";
  puStack_24 = &stack0xfffffffc;
  puStack_18 = &stack0xfffffffc;
  FUN_00403e90((int *)&local_10,3);
  local_c = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',local_10);
  (**(code **)*local_c)(local_c,"DEBRIEFPICS",local_8,param_3,0,pcVar1,puVar2,uVar3);
  *in_FS_OFFSET = param_3;
  FUN_00402eac(local_c);
  return;
}

