/*
 * FUN_004734b0 at 004734b0
 * undefined __register FUN_004734b0(void)
 * Address ranges: 004734b0-004735e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004734b0(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  undefined3 extraout_var;
  undefined4 extraout_ECX;
  undefined4 unaff_EBX;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  int local_18 [2];
  uint *local_10;
  undefined4 *local_c;
  int *local_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_30 = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (uint *)0x0;
  local_18[1] = 0;
  local_18[0] = 0;
  puStack_28 = &LAB_00473609;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar1 = *(int *)(*(int *)PTR_DAT_0047c678 + 0x80);
  uVar4 = CONCAT31((int3)((uint)unaff_EBX >> 8),*(undefined1 *)(iVar1 + 0x24));
  puStack_34 = &LAB_004735e7;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  cVar2 = FUN_0045aa24(iVar1,uVar4);
  if (cVar2 != '\0') {
    bVar3 = FUN_004581b4(*(int *)(*(int *)PTR_DAT_0047c678 + 0x94),uVar4);
    FUN_004581a8(*(int *)(*(int *)PTR_DAT_0047c678 + 0x94),CONCAT31(extraout_var,bVar3));
    local_8 = FUN_00460a88((int *)&PTR_FUN_004608b0,'\x01',*(undefined4 *)PTR_DAT_0047c874);
    FUN_0045b484(0x15,(int *)&local_10);
    FUN_00460bd0((int)local_8,local_10);
    FUN_00460c30((int)local_8,4,extraout_ECX);
    FUN_0045b45c(0x38,local_18 + 1);
    FUN_0045b45c(0x39,local_18);
    FUN_00403e90((int *)&local_c,5);
    FUN_00460d00((int)local_8,local_c);
    FUN_0045b560(*(byte *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x22),
                 (&DAT_0047c50c)[bVar3 & 0x7f]);
    (**(code **)(*local_8 + 0xd8))();
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &LAB_004735ee;
  puStack_34 = (undefined1 *)0x4735e6;
  FUN_00402eac(local_8);
  return;
}

