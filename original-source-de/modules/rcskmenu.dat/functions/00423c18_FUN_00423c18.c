/*
 * FUN_00423c18 at 00423c18
 * undefined __register FUN_00423c18(int * param_1, int * param_2)
 * Address ranges: 00423c18-00423ca5;00423cad-00423cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00423c18(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x423c2f;
  iVar1 = (**(code **)(*param_1 + 0xbc))();
  puStack_1c = (undefined1 *)0x423c3c;
  uVar2 = (**(code **)(*param_1 + 0xb8))();
  puStack_1c = (undefined1 *)0x423c49;
  FUN_00403c38(param_2,(undefined4 *)0x0,uVar2);
  if (uVar2 != 0) {
    puStack_1c = (undefined1 *)0x423c54;
    iVar3 = FUN_0042a7d4((int)param_1);
    puStack_1c = (undefined1 *)0x423c5a;
    piVar4 = FUN_00408528(iVar3 + 1);
    puStack_20 = &LAB_00423ca6;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    iVar3 = FUN_0040853c((int)piVar4);
    FUN_0042a7e4((int)param_1,piVar4,iVar3);
    FUN_0040282c((undefined4 *)((int)piVar4 + iVar1),(undefined4 *)*param_2,uVar2);
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x423cad;
    puStack_20 = (undefined1 *)0x423ca5;
    FUN_00408574((int)piVar4);
    return;
  }
  return;
}

