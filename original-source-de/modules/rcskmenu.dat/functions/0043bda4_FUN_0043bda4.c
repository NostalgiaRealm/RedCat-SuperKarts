/*
 * FUN_0043bda4 at 0043bda4
 * undefined4 __register FUN_0043bda4(int * param_1, int param_2, char param_3)
 * Address ranges: 0043bda4-0043be10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043bda4(int *param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (((param_3 == '\0') &&
      (uVar1 = FUN_00403024(param_1,(int)&PTR_FUN_00437eb8), (char)uVar1 != '\0')) &&
     (iVar2 = (**(code **)(*param_1 + 0x34))(), param_2 == iVar2)) {
    uVar3 = FUN_0043d00c((int)param_1);
  }
  else {
    for (iVar2 = FUN_0043bd74((int)param_1); (iVar2 != 0 && (*(int *)(iVar2 + 0x48) == 0));
        iVar2 = *(int *)(iVar2 + 0x58)) {
    }
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x48);
    }
  }
  return uVar3;
}

