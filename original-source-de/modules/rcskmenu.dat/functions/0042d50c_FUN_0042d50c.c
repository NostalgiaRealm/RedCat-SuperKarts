/*
 * FUN_0042d50c at 0042d50c
 * undefined __register FUN_0042d50c(int * param_1)
 * Address ranges: 0042d50c-0042d5f2;0042d644-0042d64a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042d50c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  undefined4 extraout_EDX_02;
  undefined3 uVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x42d523;
  iVar1 = FUN_0042d8a0((int)param_1);
  if (iVar1 != 0) {
    puStack_20 = (undefined1 *)0x42d537;
    piVar2 = (int *)FUN_00402e7c((int *)&PTR_FUN_0040de6c,'\x01',extraout_ECX);
    puStack_20 = (undefined1 *)0x42d542;
    FUN_0042d408((int)param_1);
    puStack_24 = &LAB_0042d5f3;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    iVar1 = FUN_0042d8a0((int)param_1);
    uVar5 = extraout_ECX_00;
    uVar6 = extraout_EDX;
    if (-1 < iVar1 + -1) {
      iVar8 = 0;
      do {
        iVar3 = FUN_0042d864((int)param_1,iVar8);
        uVar5 = extraout_ECX_01;
        uVar6 = extraout_EDX_00;
        if ((byte)(*(char *)(iVar3 + 0x4b) - 3U) < 2) {
          iVar3 = FUN_0042d864((int)param_1,iVar8);
          FUN_0040f504(piVar2,iVar3);
          uVar5 = extraout_ECX_02;
          uVar6 = extraout_EDX_01;
        }
        iVar8 = iVar8 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_00403088(param_1,uVar6,uVar5);
    *in_FS_OFFSET = uStack_28;
    puStack_20 = &DAT_0042d5fa;
    while (0 < piVar2[2]) {
      puStack_24 = (undefined1 *)0x42d5b3;
      piVar4 = (int *)FUN_0040f6b0(piVar2,piVar2[2] + -1);
      uVar7 = (undefined3)((uint)extraout_EDX_02 >> 8);
      if (*(char *)((int)piVar4 + 0x4b) == '\x03') {
        puStack_24 = (undefined1 *)0x42d5c0;
        FUN_00429e78(piVar4,CONCAT31(uVar7,4),extraout_ECX_03);
      }
      else {
        puStack_24 = (undefined1 *)0x42d5c9;
        FUN_00429e78(piVar4,CONCAT31(uVar7,3),extraout_ECX_03);
      }
      puStack_24 = (undefined1 *)0x42d5d8;
      FUN_0040f550(piVar2,piVar2[2] + -1);
    }
    puStack_24 = (undefined1 *)0x42d5ea;
    FUN_00402eac(piVar2);
    puStack_24 = (undefined1 *)0x42d5f2;
    FUN_0042d410((int)param_1);
    return;
  }
  return;
}

