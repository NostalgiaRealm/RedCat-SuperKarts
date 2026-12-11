/*
 * FUN_0046faa8 at 0046faa8
 * undefined __register FUN_0046faa8(int param_1)
 * Address ranges: 0046faa8-0046fb1e;0046fb29-0046fb44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046faa8(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 local_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  puStack_24 = &stack0xfffffffc;
  iVar1 = *(int *)(*(int *)PTR_DAT_0047c678 + 0x80);
  *(undefined1 *)(iVar1 + 0x24) = *(undefined1 *)(param_1 + 0x339);
  puVar2 = PTR_DAT_0047c678;
  *(undefined1 *)(iVar1 + 0x25) = *(undefined1 *)(param_1 + 0x338);
  puStack_1c = &LAB_0046fb45;
  local_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_20;
  puStack_28 = &LAB_0046fb1f;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piVar3 = FUN_0044de6c((int *)&LAB_0046e75c,'\x01',puVar2);
  FUN_0046e9e8((int)piVar3,*(byte *)(param_1 + 0x338));
  *in_FS_OFFSET = uStack_2c;
  *in_FS_OFFSET = local_20;
  puStack_18 = &LAB_0046fb4c;
  if (piVar3 != (int *)0x0) {
    puStack_1c = (undefined1 *)0x46fb44;
    FUN_00402eac(piVar3);
  }
  return;
}

