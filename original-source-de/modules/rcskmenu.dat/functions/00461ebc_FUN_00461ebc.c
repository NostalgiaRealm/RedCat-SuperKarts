/*
 * FUN_00461ebc at 00461ebc
 * undefined __register FUN_00461ebc(undefined4 param_1, int param_2, int * param_3)
 * Address ranges: 00461ebc-00461eed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00461ebc(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  FUN_00403b50(param_3);
  iVar1 = 9;
  piVar2 = &DAT_0047c344;
  do {
    if (param_2 == *piVar2) {
      FUN_00403ba4(param_3,(undefined4 *)piVar2[1]);
      return;
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

