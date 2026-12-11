/*
 * FUN_00429018 at 00429018
 * undefined __register FUN_00429018(char param_1)
 * Address ranges: 00429018-0042923d;00429272-00429276
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429018(char param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  int *piVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  int local_18;
  int local_14;
  undefined3 uVar7;
  
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  piVar8 = (int *)0x0;
  if ((DAT_0047d768 == (int *)0x0) || ((char)DAT_0047d768[0xc] != '\0')) {
    return;
  }
  puStack_24 = &LAB_0042926b;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piVar1 = DAT_0047d768;
  puStack_30 = &LAB_0042923e;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  *(undefined1 *)(DAT_0047d768 + 0xc) = 1;
  FUN_00427fac(DAT_0047d768,DAT_0047d770);
  if (DAT_0047d784 == '\x02') {
    piVar8 = (int *)FUN_0040303c(DAT_0047d768,(int)&PTR_FUN_0042602c);
    (**(code **)(*piVar8 + 0x30))();
    *(bool *)(piVar8 + 0x1b) = piVar8[1] == 0;
  }
  if (DAT_0047d768[1] == 0) {
LAB_004290e7:
    local_18 = DAT_0047d768[3];
    local_14 = DAT_0047d768[4];
  }
  else {
    uVar4 = FUN_00403024((int *)DAT_0047d768[1],(int)&PTR_FUN_00426a9c);
    if ((char)uVar4 == '\0') goto LAB_004290e7;
    local_18 = DAT_0047d768[5];
    local_14 = DAT_0047d768[6];
  }
  cVar2 = FUN_00428fa8();
  if (cVar2 != '\0') {
    if ((DAT_0047d784 == '\x02') && ((char)piVar8[0x1b] != '\0')) {
LAB_00429126:
      if (param_1 != '\0') {
        cVar2 = '\x01';
        goto LAB_00429132;
      }
    }
    else if (DAT_0047d784 != '\0') {
      bVar3 = FUN_004288cc(CONCAT31(extraout_var,1));
      if (bVar3) goto LAB_00429126;
    }
  }
  cVar2 = '\0';
LAB_00429132:
  if (DAT_0047d784 == '\x02') {
    if ((cVar2 != '\0') && ((char)piVar8[0x1b] != '\0')) {
      piVar5 = FUN_004400ac((int *)piVar8[0xe]);
      if ((piVar5 != (int *)0x0) && (piVar5[0x82] == piVar8[0xe])) {
        FUN_00443aa4(piVar5,(int *)0x0,extraout_ECX);
      }
      FUN_0042b804(DAT_0047d764,0xb03a,0,DAT_0047d768);
    }
  }
  else if (DAT_0047d788 == 0) {
    SetCursor(DAT_0047d77c);
  }
  else {
    FUN_00432254(DAT_0047d788);
  }
  DAT_0047d764 = 0;
  DAT_0047d768 = (int *)0x0;
  if (piVar1[1] != 0) {
    uVar7 = (undefined3)((uint)piVar1 >> 8);
    uVar6 = CONCAT31(uVar7,3);
    if (cVar2 == '\0') {
      uVar6 = CONCAT31(uVar7,4);
      piVar1[3] = 0;
      piVar1[4] = 0;
      local_18 = 0;
      local_14 = 0;
    }
    FUN_004287d4((HWND)piVar1[2],uVar6,piVar1,piVar1 + 3,piVar1[1]);
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &LAB_00429245;
  puStack_30 = (undefined1 *)0x429210;
  FUN_00402eac(DAT_0047d790);
  DAT_0047d790 = (int *)0x0;
  *(undefined1 *)(piVar1 + 0xc) = 0;
  puStack_30 = (undefined1 *)local_14;
  uStack_34 = CONCAT31((int3)((uint)local_14 >> 8),cVar2);
  (**(code **)*piVar1)(piVar1,piVar1[1],local_18);
  DAT_0047d768 = (int *)0x0;
  return;
}

