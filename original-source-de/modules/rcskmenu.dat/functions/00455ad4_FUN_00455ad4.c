/*
 * FUN_00455ad4 at 00455ad4
 * undefined __register FUN_00455ad4(int param_1, uint * param_2)
 * Address ranges: 00455ad4-00455bbc;00455be5-00455bfa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00455ad4(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStackY_40;
  undefined1 *puStackY_3c;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  uint *local_c;
  int local_8;
  
  puStack_20 = (undefined1 *)0x455aeb;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403f84((int)param_2);
  bVar4 = true;
  puStack_24 = &LAB_00455bfb;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x455b07;
  puStack_20 = &stack0xfffffffc;
  FUN_00403ee0(*(uint **)(local_8 + 0x24),local_c);
  if (!bVar4) {
    puStack_2c = (undefined1 *)0x455b1b;
    FUN_00403ba4((int *)(local_8 + 0x24),local_c);
    if ((*(byte *)(local_8 + 0x20) & 0x10) != 0) {
      puStack_2c = (undefined1 *)0x455b30;
      FUN_00455cd0(local_8);
      if (local_c != (uint *)0x0) {
        puStack_30 = &LAB_00455bce;
        uStack_34 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_34;
        puStackY_3c = (undefined1 *)0x455b59;
        puStack_2c = &stack0xfffffffc;
        piVar1 = FUN_00411ab8((int *)&PTR_FUN_0040e4bc,'\x01',(undefined *)local_c,0);
        puStackY_3c = &LAB_00455bbd;
        uStackY_40 = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStackY_40;
        iVar2 = FUN_004118b0(piVar1);
        *(int *)(local_8 + 0x28) = iVar2;
        uVar3 = FUN_00402714(iVar2);
        *(undefined4 *)(local_8 + 0x2c) = uVar3;
        (**(code **)(*piVar1 + 0xc))(piVar1,0,0);
        (**(code **)(*piVar1 + 4))
                  (piVar1,*(undefined4 *)(local_8 + 0x2c),*(undefined4 *)(local_8 + 0x28));
        *in_FS_OFFSET = uStackY_40;
        puStackY_3c = (undefined1 *)0x455bbc;
        FUN_00402eac(piVar1);
        return;
      }
    }
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &LAB_00455c02;
  puStack_24 = (undefined1 *)0x455bfa;
  FUN_00403b50((int *)&local_c);
  return;
}

