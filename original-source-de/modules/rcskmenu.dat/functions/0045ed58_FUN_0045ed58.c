/*
 * FUN_0045ed58 at 0045ed58
 * undefined FUN_0045ed58(void)
 * Address ranges: 0045ed58-0045edfe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045ed40 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045ed40 (masked byte match, German edition seed) */

void FUN_0045ed58(int *param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != *(byte *)(param_1 + 0x90)) {
    *(byte *)(param_1 + 0x90) = param_2;
    if ((param_2 != 0) && (param_1[9] != 0)) {
      iVar1 = FUN_0042d8a0(param_1[9]);
      if (-1 < iVar1 + -1) {
        iVar5 = 0;
        do {
          piVar2 = (int *)FUN_0042d864(param_1[9],iVar5);
          uVar3 = FUN_00403024(piVar2,(int)&PTR_FUN_0045ea18);
          if ((char)uVar3 != '\0') {
            piVar2 = (int *)FUN_0042d864(param_1[9],iVar5);
            if (param_1 != piVar2) {
              piVar2 = (int *)FUN_0042d864(param_1[9],iVar5);
              iVar4 = FUN_0040303c(piVar2,(int)&PTR_FUN_0045ea18);
              *(byte *)(iVar4 + 0x240) = param_2 ^ 1;
              piVar2 = (int *)FUN_0042d864(param_1[9],iVar5);
              piVar2 = (int *)FUN_0040303c(piVar2,(int)&PTR_FUN_0045ea18);
              (**(code **)(*piVar2 + 0x74))();
            }
          }
          iVar5 = iVar5 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}

