/*
 * FUN_00428908 at 00428908
 * undefined4 __register FUN_00428908(void)
 * Address ranges: 00428908-0042899a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00428908(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(DAT_0047d768 + 4);
  if ((((piVar1 != (int *)0x0) && ((char)piVar1[0x5f] != '\0')) && (piVar1[0x50] != 0)) &&
     (iVar2 = FUN_0042f230((int)piVar1), iVar2 != 0)) {
    iVar2 = FUN_0042f230((int)piVar1);
    if ((iVar2 == 1) &&
       (iVar2 = FUN_0040f6b0((undefined4 *)piVar1[0x50],0), iVar2 == *(int *)(DAT_0047d768 + 0x38)))
    {
      return 0;
    }
    piVar3 = FUN_004292c4((POINT *)(DAT_0047d768 + 0xc),0);
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      if (piVar1 == piVar3) {
        return 0;
      }
      iVar2 = FUN_0040f70c(piVar1[0x50],(int)piVar3);
      if (iVar2 != -1) break;
      piVar3 = (int *)piVar3[9];
    }
    uVar4 = FUN_0042f244((int)piVar1,iVar2);
  }
  return uVar4;
}

