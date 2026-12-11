/*
 * FUN_0043ab8c at 0043ab8c
 * undefined __register FUN_0043ab8c(int * param_1, int param_2, int param_3)
 * Address ranges: 0043ab8c-0043ac38
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043ab8c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  
  iVar1 = param_3;
  if (*(int *)(param_3 + 0x58) != 0) {
    FUN_00438248((undefined4 *)PTR_PTR_0047c9d4);
    iVar1 = extraout_ECX;
  }
  if (param_1[0x14] == 0) {
    iVar1 = FUN_00402e7c((int *)&PTR_FUN_0040de6c,'\x01',iVar1);
    param_1[0x14] = iVar1;
  }
  iVar1 = param_2 + -1;
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1[0x14] + 8))) {
    iVar2 = FUN_0040f6b0((undefined4 *)param_1[0x14],iVar1);
    if (*(byte *)(param_3 + 0x33) < *(byte *)(iVar2 + 0x33)) {
      iVar1 = FUN_0040f6b0((undefined4 *)param_1[0x14],iVar1);
      FUN_0043a9a4(param_3,*(byte *)(iVar1 + 0x33));
    }
  }
  FUN_00439050((int)param_1,param_2,*(byte *)(param_3 + 0x33));
  FUN_0040f72c((int *)param_1[0x14],param_2,param_3);
  *(int **)(param_3 + 0x58) = param_1;
  *(int **)(param_3 + 0x7c) = param_1;
  *(code **)(param_3 + 0x78) = FUN_0043adb4;
  if (param_1[10] != 0) {
    FUN_00438fcc(param_1);
  }
  iVar1 = FUN_0043aa00((int)param_1);
  (**(code **)(*param_1 + 0x38))(param_1,iVar1 == 1);
  return;
}

