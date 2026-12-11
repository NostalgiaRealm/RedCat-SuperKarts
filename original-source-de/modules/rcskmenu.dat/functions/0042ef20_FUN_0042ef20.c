/*
 * FUN_0042ef20 at 0042ef20
 * undefined __register FUN_0042ef20(int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 0042ef20-0042effe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042ef20(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  HKL hkl;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  puStack_1c = &LAB_0042efff;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (PTR_DAT_0047c9e0[8] != '\0') {
    puVar1 = &stack0xfffffffc;
    if (param_1[0x56] != 0) {
      FUN_00446db0(*(int *)PTR_DAT_0047c9c4,(int *)&local_8,param_3);
      iVar2 = FUN_00407db0((undefined *)param_1[0x56],local_8);
      puVar1 = puStack_18;
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_00446bb0(*(int *)PTR_DAT_0047c9c4,extraout_EDX,extraout_ECX);
        iVar2 = (**(code **)(*piVar3 + 0x14))();
        puVar1 = puStack_18;
        if (iVar2 != 0) {
          hkl = *(HKL *)(*(int *)PTR_DAT_0047c9c4 + 0x30);
          if ((char)param_1[0x55] != '\0') {
            piVar3 = (int *)FUN_00446bb0(*(int *)PTR_DAT_0047c9c4,extraout_EDX_00,extraout_ECX_00);
            iVar2 = (**(code **)(*piVar3 + 0x50))(piVar3,param_1[0x56]);
            if (-1 < iVar2) {
              piVar3 = (int *)FUN_00446bb0(*(int *)PTR_DAT_0047c9c4,extraout_EDX_01,extraout_ECX_01)
              ;
              hkl = (HKL)(**(code **)(*piVar3 + 0x18))(piVar3,iVar2);
            }
          }
          ActivateKeyboardLayout(hkl,1);
          puVar1 = puStack_18;
        }
      }
    }
    puStack_18 = puVar1;
    iVar2 = FUN_00430938(param_1);
    FUN_00434de4(iVar2,(char)param_1[0x55]);
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_0042f006;
  puStack_1c = (undefined1 *)0x42effe;
  FUN_00403b50((int *)&local_8);
  return;
}

