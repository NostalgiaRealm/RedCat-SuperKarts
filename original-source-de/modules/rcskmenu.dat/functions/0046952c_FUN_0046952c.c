/*
 * FUN_0046952c at 0046952c
 * undefined __register FUN_0046952c(DWORD param_1, int param_2, int param_3, char param_4)
 * Address ranges: 0046952c-004695cc;004695cf-004695f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046952c(DWORD param_1,int param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  puStack_24 = &LAB_004695f1;
  puStack_28 = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_28;
  local_8 = param_3;
  if (param_1 == 0x80020009) {
    DVar5 = *(DWORD *)(param_2 + 0x1c);
    puStack_20 = &stack0xfffffffc;
    FUN_00403d98((int *)&local_c,*(LPCWSTR *)(param_2 + 4));
    puVar4 = local_c;
    FUN_00403d98((int *)&local_10,*(LPCWSTR *)(param_2 + 0xc));
    iVar2 = *(int *)(param_2 + 0x10);
    puVar3 = local_10;
    FUN_00403d98((int *)&local_14,*(LPCWSTR *)(param_2 + 8));
    uVar1 = FUN_00468db4((int *)&DAT_00468c38,'\x01',local_14,iVar2,puVar3,puVar4,DVar5);
    if (param_4 != '\0') {
      FUN_004044e0(param_2,&DAT_0040ce14);
    }
  }
  else {
    puVar4 = (undefined4 *)0x0;
    uVar1 = FUN_00468ce4((int *)&DAT_00468bdc,'\x01',0,0,param_1);
  }
  if (local_8 != 0) {
    FUN_00403604(uVar1);
    return;
  }
  FUN_00403604(uVar1);
  *in_FS_OFFSET = puVar4;
  puStack_28 = &LAB_004695f8;
  FUN_00403b74((int *)&local_14,3);
  return;
}

