/*
 * FUN_0046709c at 0046709c
 * undefined __register FUN_0046709c(int param_1)
 * Address ranges: 0046709c-004670d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046709c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_004674f0(param_1);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_004674d8(param_1,iVar4);
      bVar1 = *(byte *)(iVar3 + 0x1fa);
      iVar3 = FUN_004674d8(param_1,iVar4);
      FUN_00466fa8(iVar3,bVar1);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

