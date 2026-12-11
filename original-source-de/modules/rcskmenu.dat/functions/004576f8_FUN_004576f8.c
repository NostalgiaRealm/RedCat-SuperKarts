/*
 * FUN_004576f8 at 004576f8
 * undefined __register FUN_004576f8(undefined4 * param_1, int * param_2)
 * Address ranges: 004576f8-004577bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004576f8(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  puStack_1c = (undefined1 *)0x45770f;
  local_8 = param_1;
  FUN_00403f84((int)param_1);
  puStack_20 = &LAB_004577bc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_00403b50((int *)&local_10);
  puVar1 = local_8;
  FUN_00403e90((int *)&local_c,3);
  uVar2 = FUN_0040811c((undefined *)local_c);
  if ((char)uVar2 == '\0') {
    FUN_00403e1c((int *)&local_c,(undefined4 *)"\\media\\sounds\\",local_8);
    FUN_0045b760(local_c,(int *)&local_14);
    FUN_00403e1c((int *)&local_10,local_14,local_c);
    uVar2 = FUN_0040811c((undefined *)local_10);
    if ((char)uVar2 == '\0') {
      FUN_00403b50((int *)&local_10);
    }
  }
  else {
    FUN_00403be8((int *)&local_10,(int)local_c);
  }
  FUN_00403ba4(param_2,local_10);
  *in_FS_OFFSET = puVar1;
  FUN_00403b74((int *)&local_14,4);
  return;
}

