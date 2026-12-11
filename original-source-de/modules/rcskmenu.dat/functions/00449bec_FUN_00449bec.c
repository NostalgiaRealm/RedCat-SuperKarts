/*
 * FUN_00449bec at 00449bec
 * char __register FUN_00449bec(int param_1, undefined4 param_2, int * param_3)
 * Address ranges: 00449bec-00449c7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_00449bec(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  
  iVar3 = *(int *)(DAT_0047d7e0 + 0x60);
  if (iVar3 == 0) {
LAB_00449c17:
    iVar2 = *(int *)(param_1 + 0x38);
    if ((iVar3 != iVar2) && (iVar2 != 0)) {
      iVar3 = FUN_0042b804(iVar2,param_2,0,param_3);
      if (iVar3 == 1) goto LAB_00449c37;
    }
    cVar1 = '\0';
  }
  else {
    iVar2 = FUN_0042b804(iVar3,param_2,0,param_3);
    if (iVar2 != 1) goto LAB_00449c17;
LAB_00449c37:
    cVar1 = '\x01';
  }
  if (cVar1 == '\0') {
    uVar4 = FUN_00403024(param_3,(int)&PTR_FUN_00435314);
    if ((((char)uVar4 != '\0') && (*(char *)((int)param_3 + 0x59) != '\0')) &&
       ((char)param_3[0x14] != '\0')) {
      FUN_00435c08(param_3,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(short *)((int)param_3 + 0x32) != 0));
    }
  }
  return cVar1;
}

