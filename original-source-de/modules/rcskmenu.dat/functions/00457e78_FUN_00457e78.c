/*
 * FUN_00457e78 at 00457e78
 * undefined FUN_00457e78(void)
 * Address ranges: 00457e78-00457f93;00457f9e-00457fb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00457e78(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined1 *puStack_54;
  char *pcStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  int iStack_20;
  undefined *puStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_30 = &stack0xfffffffc;
  puStack_3c = &stack0xfffffffc;
  piStack_c = (int *)0x0;
  iStack_10 = 0;
  puStack_14 = (undefined4 *)0x0;
  iStack_18 = 0;
  puStack_1c = (undefined *)0x0;
  iStack_20 = 0;
  puStack_34 = &UNK_00457fdc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_40 = &UNK_00457fba;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined *)0x457eb5;
  iStack_8 = param_1;
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&puStack_1c);
  puStack_48 = (undefined *)0x457ec0;
  FUN_004081c4(puStack_1c,&iStack_18);
  puStack_48 = (undefined *)iStack_18;
  puStack_4c = &UNK_00457ff4;
  pcStack_50 = "DU shellimg.dat";
  puStack_54 = (undefined1 *)0x457eda;
  FUN_00403e90((int *)&puStack_14,3);
  puStack_54 = (undefined1 *)0x457ee9;
  piStack_c = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',puStack_14);
  puStack_58 = &UNK_00457f94;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  uVar4 = 0;
  puStack_54 = &stack0xfffffffc;
  do {
    uVar6 = 0;
    FUN_00407f60(uVar4 & 0x7f,&iStack_20);
    uVar1 = (**(code **)(*piStack_c + 8))(piStack_c,"LOCKEDSTATE",iStack_20,uVar6);
    *(undefined1 *)(iStack_8 + 4 + (uVar4 & 0x7f)) = uVar1;
    uVar4 = uVar4 + 1;
  } while ((char)uVar4 != '\x06');
  bVar3 = 0;
  puVar5 = (undefined4 *)PTR_PTR_0047c7e4;
  do {
    uVar1 = (**(code **)(*piStack_c + 8))(piStack_c,"REQUIREDTYPES",*puVar5,0);
    *(undefined1 *)(iStack_8 + 0xf + (uint)bVar3) = uVar1;
    (**(code **)*piStack_c)(piStack_c,"LOCKS",*puVar5,&iStack_10,0);
    iVar2 = FUN_00403dd0(iStack_10);
    if (0 < iVar2) {
      uVar1 = FUN_00454270(iStack_10);
      *(undefined1 *)(iStack_8 + 10 + (uint)bVar3) = uVar1;
    }
    bVar3 = bVar3 + 1;
    puVar5 = puVar5 + 1;
  } while (bVar3 != 5);
  *in_FS_OFFSET = uStack_5c;
  *in_FS_OFFSET = pcStack_50;
  puStack_48 = &UNK_00457fc1;
  if (piStack_c != (int *)0x0) {
    puStack_4c = (undefined *)0x457fb9;
    FUN_00402eac(piStack_c);
  }
  return;
}

