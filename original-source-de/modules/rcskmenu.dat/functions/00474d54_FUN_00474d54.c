/*
 * FUN_00474d54 at 00474d54
 * undefined __register FUN_00474d54(int param_1)
 * Address ranges: 00474d54-00474e58
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00474d54(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_1c = (uint *)0x0;
  local_20 = (uint *)0x0;
  local_24 = (uint *)0x0;
  puStack_30 = &LAB_00474e59;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_0045b45c(2,(int *)&local_8);
  FUN_0042a890(*(int *)(param_1 + 0x2f4),local_8);
  FUN_0045b45c(3,(int *)&local_c);
  FUN_0042a890(*(int *)(param_1 + 0x2f8),local_c);
  FUN_0045b45c(4,(int *)&local_10);
  FUN_0042a890(*(int *)(param_1 + 0x2fc),local_10);
  FUN_0045b45c(5,(int *)&local_14);
  FUN_0042a890(*(int *)(param_1 + 0x2e0),local_14);
  FUN_0045b45c(6,(int *)&local_18);
  FUN_0042a890(*(int *)(param_1 + 0x2e8),local_18);
  FUN_0045b45c(7,(int *)&local_1c);
  FUN_0042a890(*(int *)(param_1 + 0x2f0),local_1c);
  FUN_0045b484(3,(int *)&local_20);
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x300) + 300),local_20);
  FUN_0045b484(0xd,(int *)&local_24);
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x2d8) + 300),local_24);
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &LAB_00474e60;
  puStack_30 = (undefined1 *)0x474e58;
  FUN_00403b74((int *)&local_24,8);
  return;
}

