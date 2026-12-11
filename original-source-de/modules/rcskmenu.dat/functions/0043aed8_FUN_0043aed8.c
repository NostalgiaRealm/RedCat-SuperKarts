/*
 * FUN_0043aed8 at 0043aed8
 * undefined __register FUN_0043aed8(int param_1)
 * Address ranges: 0043aed8-0043af03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043aed8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0043aa00(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_0043aa10(param_1,iVar3);
      (**(code **)(*piVar2 + 0x3c))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

