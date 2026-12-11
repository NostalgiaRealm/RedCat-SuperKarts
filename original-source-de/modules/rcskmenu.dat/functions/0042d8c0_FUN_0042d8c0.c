/*
 * FUN_0042d8c0 at 0042d8c0
 * undefined __register FUN_0042d8c0(int param_1, int param_2)
 * Address ranges: 0042d8c0-0042d8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042d8c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0042d8a0(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0042d864(param_1,iVar3);
      (**(code **)(iVar2 + 0x28))(*(undefined4 *)(iVar2 + 0x2c),param_2);
      if (*(int *)(param_2 + 0xc) != 0) {
        return;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

