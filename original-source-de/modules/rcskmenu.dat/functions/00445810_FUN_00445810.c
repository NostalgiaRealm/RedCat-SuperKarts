/*
 * FUN_00445810 at 00445810
 * undefined __register FUN_00445810(int param_1)
 * Address ranges: 00445810-0044587d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00445810(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x168) != '\0') {
    iVar1 = FUN_0042d8a0(param_1);
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_0042d864(param_1,iVar4);
        if (((*(byte *)((int)piVar2 + 0x41) & 0x80) != 0) && (*(char *)((int)piVar2 + 0x47) != '\0')
           ) {
          (**(code **)(*piVar2 + 0x70))();
        }
        uVar3 = FUN_00403024(piVar2,(int)&PTR_FUN_00427014);
        if ((char)uVar3 != '\0') {
          FUN_00445810((int)piVar2);
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}

