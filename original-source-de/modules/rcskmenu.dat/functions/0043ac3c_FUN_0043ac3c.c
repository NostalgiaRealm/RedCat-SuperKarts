/*
 * FUN_0043ac3c at 0043ac3c
 * undefined __register FUN_0043ac3c(int * param_1, int param_2)
 * Address ranges: 0043ac3c-0043aca8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043ac3c(int *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_1[0x14] != 0)) {
    iVar1 = FUN_0043aa00((int)param_1);
    if (param_2 < iVar1) goto LAB_0043ac62;
  }
  FUN_00438248((undefined4 *)PTR_PTR_0047c784);
LAB_0043ac62:
  iVar1 = FUN_0040f6b0((undefined4 *)param_1[0x14],param_2);
  FUN_0040f550((int *)param_1[0x14],param_2);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x78) = 0;
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  if (param_1[10] != 0) {
    FUN_00438fcc(param_1);
  }
  iVar1 = FUN_0043aa00((int)param_1);
  (**(code **)(*param_1 + 0x38))(param_1,iVar1 == 0);
  return;
}

