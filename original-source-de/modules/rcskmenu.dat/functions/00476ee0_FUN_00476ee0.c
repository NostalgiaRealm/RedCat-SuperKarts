/*
 * FUN_00476ee0 at 00476ee0
 * undefined __register FUN_00476ee0(void)
 * Address ranges: 00476ee0-00476f9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00476ee0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  char *pcVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 *local_1c;
  undefined *local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 uStack_c;
  int *local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_8 = (int *)0x0;
  uStack_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  local_18 = (undefined *)0x0;
  local_1c = (undefined4 *)0x0;
  puStack_30 = &LAB_00476f9d;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&local_18);
  FUN_004081c4(local_18,&local_14);
  puVar4 = &DAT_00476fb4;
  pcVar3 = "DU shellimg.dat";
  iVar5 = local_14;
  FUN_00403e90((int *)&local_10,3);
  local_8 = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',local_10);
  uStack_c._3_1_ = '\n';
  piVar2 = (int *)&DAT_0047e528;
  puVar1 = (undefined4 *)PTR_PTR_0047c8bc;
  do {
    (**(code **)*local_8)(local_8,"HIGHSCOREPICS",*puVar1,&local_1c,0,pcVar3,puVar4,iVar5);
    FUN_00403ba4(piVar2,local_1c);
    piVar2 = piVar2 + 1;
    puVar1 = puVar1 + 1;
    uStack_c._3_1_ = uStack_c._3_1_ + -1;
  } while (uStack_c._3_1_ != '\0');
  FUN_00402eac(local_8);
  *in_FS_OFFSET = pcVar3;
  FUN_00403b74((int *)&local_1c,4);
  return;
}

