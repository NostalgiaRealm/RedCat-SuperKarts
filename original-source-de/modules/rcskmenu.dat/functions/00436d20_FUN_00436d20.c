/*
 * FUN_00436d20 at 00436d20
 * undefined1 __register FUN_00436d20(int * param_1, int * param_2)
 * Address ranges: 00436d20-00436dde;00436e03-00436e0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_00436d20(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_ECX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  
  if (param_2 != (int *)0x0) {
    puStack_20 = (undefined1 *)0x436d38;
    iVar2 = FUN_0043652c(param_1);
    puStack_20 = (undefined1 *)0x436d41;
    iVar3 = FUN_0043652c(param_2);
    if (iVar2 == iVar3) {
      puStack_20 = (undefined1 *)0x436d55;
      iVar2 = FUN_0043652c(param_1);
      uVar6 = extraout_ECX;
      if (iVar2 == 0) {
        puStack_20 = (undefined1 *)0x436d60;
        iVar2 = FUN_0043652c(param_2);
        uVar6 = extraout_ECX_00;
        if (iVar2 == 0) {
          return 1;
        }
      }
      puStack_20 = (undefined1 *)0x436d79;
      piVar4 = (int *)FUN_00402e7c((int *)&PTR_FUN_0040e594,'\x01',uVar6);
      puStack_24 = &LAB_00436dfc;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_2c = (undefined1 *)0x436d94;
      puStack_20 = &stack0xfffffffc;
      FUN_00437260(param_1,(int)piVar4);
      puStack_2c = (undefined1 *)0x436da0;
      piVar5 = (int *)FUN_00402e7c((int *)&PTR_FUN_0040e594,'\x01',extraout_ECX_01);
      puStack_30 = &LAB_00436ddf;
      uStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_34;
      puStack_2c = &stack0xfffffffc;
      FUN_00437260(param_2,(int)piVar5);
      FUN_00436ce0(piVar4,piVar5);
      *in_FS_OFFSET = uStack_34;
      puStack_2c = &LAB_00436de6;
      puStack_30 = (undefined1 *)0x436dde;
      uVar1 = FUN_00402eac(piVar5);
      return uVar1;
    }
  }
  return 0;
}

