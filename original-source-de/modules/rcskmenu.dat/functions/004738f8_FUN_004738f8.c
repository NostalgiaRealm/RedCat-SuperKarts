/*
 * FUN_004738f8 at 004738f8
 * undefined __register FUN_004738f8(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 004738f8-0047396f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004738f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  uint *local_c;
  undefined4 *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (uint *)0x0;
  puStack_18 = &LAB_00473970;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (*(int *)(param_1 + 0x330) < 1) {
    FUN_00473714(param_1,param_2,param_3);
  }
  else {
    puStack_14 = &stack0xfffffffc;
    FUN_0045b45c(0x4a,(int *)&local_8);
    puVar1 = local_8;
    FUN_0045b484(0x18,(int *)&local_c);
    FUN_00460e38(local_c,puVar1,4);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00473977;
  puStack_18 = (undefined1 *)0x47396f;
  FUN_00403b74((int *)&local_c,2);
  return;
}

