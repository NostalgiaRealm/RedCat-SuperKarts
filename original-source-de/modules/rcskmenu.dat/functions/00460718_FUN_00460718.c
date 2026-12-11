/*
 * FUN_00460718 at 00460718
 * undefined __register FUN_00460718(int * param_1, int * param_2)
 * Address ranges: 00460718-004607bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00460718(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 extraout_ECX;
  
  bVar2 = FUN_00460654((int)param_1);
  if (bVar2) {
    FUN_0042a72c(param_1,param_2,extraout_ECX);
  }
  else if (param_2 != (int *)param_1[9]) {
    if ((*(short *)((int)param_1 + 0x202) != 0) && (param_1[9] != 0)) {
      iVar1 = param_1[9];
      *(int *)(iVar1 + 0x28) = param_1[0x80];
      *(int *)(iVar1 + 0x2c) = param_1[0x81];
      param_1[0x80] = 0;
      param_1[0x81] = 0;
    }
    FUN_0042a72c(param_1,param_2,extraout_ECX);
    iVar1 = param_1[9];
    if (iVar1 != 0) {
      if (*(code **)(iVar1 + 0x28) != FUN_004606dc) {
        param_1[0x80] = *(int *)(iVar1 + 0x28);
        param_1[0x81] = *(int *)(iVar1 + 0x2c);
        iVar1 = param_1[9];
        *(int **)(iVar1 + 0x2c) = param_1;
        *(code **)(iVar1 + 0x28) = FUN_004606dc;
      }
    }
  }
  return;
}

