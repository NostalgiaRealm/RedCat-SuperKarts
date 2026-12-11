/*
 * FUN_0046b180 at 0046b180
 * undefined __register FUN_0046b180(int param_1)
 * Address ranges: 0046b180-0046b3a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046b180(int param_1)

{
  uint *puVar1;
  uint *unaff_EBX;
  undefined4 *in_FS_OFFSET;
  uint *local_50;
  uint *local_4c;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_18 = (uint *)&stack0xfffffffc;
  local_10 = (uint *)0x9;
  do {
    local_8 = (uint *)0x0;
    local_10 = (uint *)((int)local_10 + -1);
  } while (local_10 != (uint *)0x0);
  local_1c = (uint *)&LAB_0046b3a8;
  local_20 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_20;
  local_24 = (uint *)0x46b1ab;
  FUN_0045b45c(2,(int *)&local_8);
  local_24 = (uint *)0x46b1b9;
  FUN_0042a890(*(int *)(param_1 + 0x2dc),local_8);
  local_24 = (uint *)0x46b1c3;
  FUN_0045b45c(4,(int *)&local_c);
  local_24 = (uint *)0x46b1d1;
  FUN_0042a890(*(int *)(param_1 + 0x2d8),local_c);
  local_24 = (uint *)0x46b1db;
  FUN_0045b45c(0xe,(int *)&local_10);
  local_24 = (uint *)0x46b1e9;
  FUN_0042a890(*(int *)(param_1 + 0x2e8),local_10);
  local_24 = (uint *)0x46b1f3;
  FUN_0045b45c(0xf,(int *)&stack0xffffffec);
  local_24 = (uint *)0x46b201;
  FUN_0042a890(*(int *)(param_1 + 0x2e4),unaff_EBX);
  local_24 = (uint *)0x46b20b;
  FUN_0045b45c(0x10,(int *)&local_18);
  local_24 = (uint *)0x46b219;
  FUN_0042a890(*(int *)(param_1 + 0x328),local_18);
  local_24 = (uint *)0x46b223;
  FUN_0045b45c(0x11,(int *)&local_1c);
  local_24 = (uint *)0x46b231;
  FUN_0042a890(*(int *)(param_1 + 0x32c),local_1c);
  local_24 = (uint *)0x46b23b;
  FUN_0045b45c(0x12,(int *)&local_20);
  local_24 = (uint *)0x46b249;
  FUN_0042a890(*(int *)(param_1 + 0x330),local_20);
  local_24 = (uint *)0x46b253;
  FUN_0045b45c(0x13,(int *)&local_24);
  puVar1 = local_24;
  local_24 = (uint *)0x46b261;
  FUN_0042a890(*(int *)(param_1 + 0x334),puVar1);
  local_24 = (uint *)0x46b26b;
  FUN_0045b45c(0x3e,(int *)&local_28);
  local_24 = (uint *)0x46b279;
  FUN_0042a890(*(int *)(param_1 + 0x35c),local_28);
  local_24 = (uint *)0x46b283;
  FUN_0045b45c(0x33,(int *)&local_2c);
  local_24 = (uint *)0x46b291;
  FUN_0042a890(*(int *)(param_1 + 0x344),local_2c);
  local_24 = (uint *)0x46b29b;
  FUN_0045b45c(0x15,(int *)&local_30);
  local_24 = (uint *)0x46b2a9;
  FUN_0042a890(*(int *)(param_1 + 0x318),local_30);
  local_24 = (uint *)0x46b2b3;
  FUN_0045b45c(0x16,(int *)&local_34);
  local_24 = (uint *)0x46b2c1;
  FUN_0042a890(*(int *)(param_1 + 0x31c),local_34);
  local_24 = (uint *)0x46b2cb;
  FUN_0045b45c(0x17,(int *)&local_38);
  local_24 = (uint *)0x46b2d9;
  FUN_0042a890(*(int *)(param_1 + 0x360),local_38);
  local_24 = (uint *)0x46b2e3;
  FUN_0045b484(5,(int *)&local_3c);
  local_24 = (uint *)0x46b2f7;
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x300) + 300),local_3c);
  local_24 = (uint *)0x46b301;
  FUN_0045b484(6,(int *)&local_40);
  local_24 = (uint *)0x46b315;
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x304) + 300),local_40);
  local_24 = (uint *)0x46b31f;
  FUN_0045b484(7,(int *)&local_44);
  local_24 = (uint *)0x46b333;
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x33c) + 300),local_44);
  local_24 = (uint *)0x46b33d;
  FUN_0045b484(8,(int *)&local_48);
  local_24 = (uint *)0x46b351;
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x338) + 300),local_48);
  local_24 = (uint *)0x46b35b;
  FUN_0045b484(0xd,(int *)&local_4c);
  local_24 = (uint *)0x46b36f;
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x2e0) + 300),local_4c);
  local_24 = (uint *)0x46b379;
  FUN_0045b484(0x13,(int *)&local_50);
  local_24 = (uint *)0x46b38d;
  FUN_00452bfc(*(int *)(*(int *)(param_1 + 0x350) + 300),local_50);
  *in_FS_OFFSET = local_20;
  local_18 = (uint *)&LAB_0046b3af;
  local_1c = (uint *)0x46b3a7;
  FUN_00403b74((int *)&local_50,0x13);
  return;
}

