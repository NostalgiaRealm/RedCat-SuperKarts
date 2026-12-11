/*
 * FUN_00442d0c at 00442d0c
 * undefined4 __register FUN_00442d0c(int * param_1)
 * Address ranges: 00442d0c-00442d68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00442d0c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_00430938(param_1);
  iVar1 = (**(code **)PTR_DAT_0047c7b8)();
  iVar2 = FUN_00446998(DAT_0047d7e0);
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      iVar3 = FUN_00446984(DAT_0047d7e0,iVar5);
      if (iVar1 == *(int *)(iVar3 + 4)) {
        uVar4 = FUN_00446984(DAT_0047d7e0,iVar5);
        return uVar4;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}

