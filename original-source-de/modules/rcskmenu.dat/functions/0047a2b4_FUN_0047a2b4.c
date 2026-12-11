/*
 * FUN_0047a2b4 at 0047a2b4
 * undefined __register FUN_0047a2b4(void)
 * Address ranges: 0047a2b4-0047a398
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0047a2b4(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  undefined1 *puStack_28;
  int local_1c;
  uint *local_18;
  int local_14;
  undefined *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = 0;
  local_18 = (uint *)0x0;
  local_1c = 0;
  puStack_2c = &LAB_0047a399;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&local_10);
  FUN_004081c4(local_10,(int *)&local_c);
  FUN_00403dd8((int *)&local_c,(undefined4 *)"game.ini");
  piVar2 = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',local_c);
  cVar1 = (**(code **)(*piVar2 + 8))(piVar2,"HELPDESK","COMPLETE_SHELL");
  FUN_00402eac(piVar2);
  if (cVar1 != '\x01') {
    FUN_00403be8((int *)&local_8,0x47a3f0);
    FUN_0045b760(local_8,&local_14);
    iVar3 = FUN_00403dd0(local_14);
    if (iVar3 < 1) {
      FUN_0045b45c(0x50,(int *)&local_18);
      FUN_0044c744(local_18);
      FUN_0045b760(local_8,&local_1c);
      FUN_00403dd0(local_1c);
    }
  }
  *in_FS_OFFSET = 0;
  puStack_2c = &LAB_0047a3a0;
  uStack_30 = 0x47a398;
  FUN_00403b74(&local_1c,6);
  return;
}

