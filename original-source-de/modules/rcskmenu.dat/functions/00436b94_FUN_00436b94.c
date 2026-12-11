/*
 * FUN_00436b94 at 00436b94
 * undefined __register FUN_00436b94(int param_1, int * param_2)
 * Address ranges: 00436b94-00436bff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00436b94(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  puStack_18 = &LAB_00436c00;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x20))();
    if (*(int *)(param_1 + 0x24) <= iVar1) {
      iVar1 = (**(code **)(*param_2 + 0x2c))();
      if (*(int *)(param_1 + 0x28) <= iVar1) goto LAB_00436bea;
    }
    FUN_00405438((undefined4 *)PTR_PTR_0047c6e8,(int *)&local_8);
    piVar2 = FUN_0040ac64((int *)&DAT_0040de0c,'\x01',local_8);
    FUN_00403604(piVar2);
  }
LAB_00436bea:
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00436c07;
  puStack_18 = (undefined1 *)0x436bff;
  FUN_00403b50((int *)&local_8);
  return;
}

