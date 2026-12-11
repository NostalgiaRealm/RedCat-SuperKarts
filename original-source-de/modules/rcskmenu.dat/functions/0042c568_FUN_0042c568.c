/*
 * FUN_0042c568 at 0042c568
 * undefined __register FUN_0042c568(int * param_1, int * param_2)
 * Address ranges: 0042c568-0042c600
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042c568(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  uint *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  puStack_1c = &LAB_0042c601;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar1 = FUN_00403024(param_2,(int)&PTR_FUN_00435314);
  if ((char)uVar1 == '\0') {
    FUN_0040fd8c(param_1,param_2);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x4c))();
    FUN_00435c08(param_2,uVar1);
    FUN_00435cb8(param_2,(uint *)param_1[0x1c]);
    FUN_0042a860((int)param_1,(int *)&local_8);
    FUN_00435b48(param_2,local_8);
    FUN_00435dd4(param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)((int)param_1 + 0x47)));
    (**(code **)(*param_2 + 0x34))();
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_0042c608;
  puStack_1c = (undefined1 *)0x42c600;
  FUN_00403b50((int *)&local_8);
  return;
}

