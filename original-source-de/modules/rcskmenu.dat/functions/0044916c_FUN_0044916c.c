/*
 * FUN_0044916c at 0044916c
 * undefined __register FUN_0044916c(int param_1)
 * Address ranges: 0044916c-0044921f;00449241-00449266
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044916c(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 *local_14;
  uint *local_10;
  char local_9;
  int local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_10 = (uint *)0x0;
  local_14 = (undefined4 *)0x0;
  puStack_28 = &LAB_00449267;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x449196;
  local_8 = param_1;
  piVar1 = FUN_004490e8(param_1);
  if ((*(char *)(local_8 + 0x78) != '\0') && (*(int *)(local_8 + 0x3c) == 0)) {
    puStack_30 = (undefined1 *)0x4491b2;
    FUN_00449664(local_8);
  }
  puStack_30 = (undefined1 *)0x4491bc;
  FUN_00447464((int)piVar1,(int *)&local_14);
  puStack_30 = (undefined1 *)0x4491c7;
  FUN_00427cbc(local_14,(int *)&local_10);
  puStack_30 = (undefined1 *)0x4491d4;
  FUN_00449318(DAT_0047d7dc,local_10);
  local_9 = '\x01';
  puStack_34 = &LAB_00449220;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  if (*(short *)(local_8 + 0xda) != 0) {
    puStack_30 = &stack0xfffffffc;
    (**(code **)(local_8 + 0xd8))(*(undefined4 *)(local_8 + 0xdc),local_8,&local_9);
  }
  if (local_9 != '\0') {
    FUN_00449084();
  }
  *in_FS_OFFSET = uStack_38;
  if (local_9 != '\0') {
    puStack_30 = (undefined1 *)0x44924c;
    WaitMessage();
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_0044926e;
  puStack_28 = (undefined1 *)0x449266;
  FUN_00403b74((int *)&local_14,2);
  return;
}

