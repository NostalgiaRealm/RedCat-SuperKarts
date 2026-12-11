/*
 * FUN_00473808 at 00473808
 * undefined __register FUN_00473808(void)
 * Address ranges: 00473808-004738d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00473808(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iStack_54;
  int iStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  uint *local_20;
  int local_1c [5];
  undefined4 *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_1c[4] = 0;
  local_1c[3] = 0;
  local_1c[2] = 0;
  local_1c[1] = 0;
  local_1c[0] = 0;
  local_20 = (uint *)0x0;
  puStack_2c = &LAB_004738d8;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  iVar2 = FUN_004733d0();
  if (iVar2 < 0xc) {
    FUN_0045b45c(0x47,local_1c + 4);
    FUN_00407f60(iVar2,local_1c + 3);
    FUN_0045b45c(0x48,local_1c + 2);
    FUN_00407f60(0xc,local_1c + 1);
    FUN_0045b45c(0x49,local_1c);
    iStack_54 = local_1c[0];
    FUN_00403e90((int *)&local_8,9);
    puVar1 = local_8;
    FUN_0045b484(0x18,(int *)&local_20);
    FUN_00460e38(local_20,puVar1,4);
  }
  *in_FS_OFFSET = iStack_54;
  FUN_00403b74((int *)&local_20,7);
  return;
}

