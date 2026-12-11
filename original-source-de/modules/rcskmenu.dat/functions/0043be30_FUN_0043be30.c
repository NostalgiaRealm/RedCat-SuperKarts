/*
 * FUN_0043be30 at 0043be30
 * undefined4 __register FUN_0043be30(int * param_1)
 * Address ranges: 0043be30-0043bea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043be30(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_0043bd74((int)param_1);
  if (piVar2 != (int *)0x0) {
    if ((*(byte *)(piVar2 + 8) & 0x10) == 0) {
      FUN_0043aed8((int)piVar2);
    }
    (**(code **)(*piVar2 + 0x40))();
    cVar1 = FUN_0043b51c((int)piVar2,'\0');
    if ((cVar1 != '\0') || (cVar1 = FUN_0043b9ec((int)piVar2,'\0'), cVar1 != '\0')) {
      FUN_00438fcc(piVar2);
    }
    return 1;
  }
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    return 0;
  }
  uVar3 = FUN_00403024(param_1,(int)&PTR_FUN_00437eb8);
  if ((char)uVar3 == '\0') {
    return 0;
  }
  FUN_0043aed8(param_1[10]);
  return 0;
}

