/*
 * FUN_00430488 at 00430488
 * undefined __register FUN_00430488(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 00430488-004304cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00430488(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_0042d8a0(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_0042d864(param_1,iVar3);
      FUN_00403088(piVar2,param_2,param_3);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

