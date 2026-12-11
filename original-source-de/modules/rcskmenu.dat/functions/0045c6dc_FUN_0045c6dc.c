/*
 * FUN_0045c6dc at 0045c6dc
 * undefined __register FUN_0045c6dc(int param_1)
 * Address ranges: 0045c6dc-0045c898;0045c8a3-0045c8b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045c6dc(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  uint *in_FS_OFFSET;
  uint uStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  uint uStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  char *pcStack_34;
  undefined *local_30;
  undefined4 *local_2c;
  undefined *local_28;
  undefined4 *local_24;
  undefined *local_20;
  
  local_20 = &stack0xfffffffc;
  iVar3 = 6;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_24 = (undefined4 *)&LAB_0045ca34;
  local_28 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&local_28;
  local_2c = (undefined4 *)0x45c70f;
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&local_20);
  local_2c = (undefined4 *)0x45c71a;
  FUN_004081c4(local_20,(int *)&stack0xffffffe4);
  local_30 = &DAT_0045ca4c;
  pcStack_34 = "settings.ini";
  uStack_38 = 0x45c734;
  local_2c = unaff_EDI;
  FUN_00403e90((int *)&stack0xffffffe8,3);
  uStack_38 = 0x45c743;
  piVar2 = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',unaff_ESI);
  uStack_38 = 0x45c755;
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&local_28);
  uStack_38 = 0x45c760;
  FUN_004081c4(local_28,(int *)&local_24);
  uStack_38 = 0x45c76d;
  FUN_00403dd8((int *)&local_24,(undefined4 *)"race.ini");
  uStack_38 = 0x45c77c;
  FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',local_24);
  uStack_38 = (uint)*(byte *)(param_1 + 6);
  uStack_3c = 0x45c799;
  (**(code **)(*piVar2 + 0xc))(piVar2,"settings","rendermode");
  uStack_3c = 0x45c7a1;
  bVar1 = FUN_0045cf50(param_1);
  uStack_3c = bVar1 & 0x7f;
  uStack_40 = 0x45c7b7;
  (**(code **)(*piVar2 + 0xc))(piVar2,"shell","shellstate");
  uStack_40 = *(undefined4 *)(param_1 + 0x14);
  uStack_44 = 0x45c7d0;
  (**(code **)(*piVar2 + 0xc))(piVar2,"shell","lastplayer");
  uStack_44 = (uint)*(byte *)(param_1 + 0x18);
  puStack_48 = (undefined1 *)0x45c7ea;
  (**(code **)(*piVar2 + 0xc))(piVar2,"shell","startinfo");
  puStack_4c = &LAB_0045c8b9;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_50;
  puStack_58 = &LAB_0045c899;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_5c;
  puStack_54 = &stack0xfffffffc;
  puStack_48 = &stack0xfffffffc;
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&local_30);
  FUN_004081c4(local_30,(int *)&local_2c);
  FUN_00403dd8((int *)&local_2c,(undefined4 *)"game.ini");
  piVar2 = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',local_2c);
  (**(code **)(*piVar2 + 0xc))(piVar2,"PROGRAM","resolution",*(undefined1 *)(param_1 + 5));
  (**(code **)(*piVar2 + 0xc))(piVar2,"OPTIONS","FILTER",(uint)*(byte *)(param_1 + 0x34) * 2);
  bVar1 = *(byte *)(param_1 + 0x40);
  (**(code **)(*piVar2 + 0xc))(piVar2,"OPTIONS","WAITVBL");
  *in_FS_OFFSET = (uint)bVar1;
  *in_FS_OFFSET = uStack_5c;
  puStack_54 = &LAB_0045c8c0;
  puStack_58 = (undefined1 *)0x45c8b8;
  FUN_00402eac(piVar2);
  return;
}

