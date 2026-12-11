/*
 * FUN_00464484 at 00464484
 * undefined __register FUN_00464484(int * param_1)
 * Address ranges: 00464484-004644dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00464484(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = param_1[9];
  if (iVar1 != 0) {
    iVar2 = FUN_0042d8a0(iVar1);
    if (-1 < iVar2 + -1) {
      iVar5 = 0;
      do {
        piVar3 = (int *)FUN_0042d864(iVar1,iVar5);
        if (param_1 != piVar3) {
          uVar4 = FUN_00403024(piVar3,(int)&LAB_004629a8);
          if ((char)uVar4 != '\0') {
            (**(code **)(*piVar3 + 0xb8))(piVar3,0);
          }
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}

