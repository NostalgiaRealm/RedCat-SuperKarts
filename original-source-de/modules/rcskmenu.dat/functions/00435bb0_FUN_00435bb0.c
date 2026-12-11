/*
 * FUN_00435bb0 at 00435bb0
 * undefined __register FUN_00435bb0(int * param_1, undefined4 param_2)
 * Address ranges: 00435bb0-00435c07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00435bb0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((char)param_2 != (char)param_1[0x16]) {
    iVar4 = *(int *)(param_1[0x10] + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_0040f6b0((undefined4 *)param_1[0x10],iVar3);
        uVar2 = FUN_00403024(piVar1,(int)&PTR_FUN_00435408);
        if ((char)uVar2 != '\0') {
          piVar1 = (int *)FUN_0040f6b0((undefined4 *)param_1[0x10],iVar3);
          (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *(char *)(param_1 + 0x16) = (char)param_2;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}

