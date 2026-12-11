/*
 * FUN_00435c60 at 00435c60
 * undefined __register FUN_00435c60(int * param_1, int param_2)
 * Address ranges: 00435c60-00435cb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00435c60(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != param_1[0x17]) {
    iVar4 = *(int *)(param_1[0x10] + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f6b0((undefined4 *)param_1[0x10],iVar3);
        uVar2 = FUN_00403024(piVar1,(int)&PTR_FUN_00435408);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_0040f6b0((undefined4 *)param_1[0x10],iVar3);
          (**(code **)(*piVar1 + 0x4c))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    param_1[0x17] = param_2;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}

