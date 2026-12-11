/*
 * FUN_0042fd94 at 0042fd94
 * undefined __register FUN_0042fd94(int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 0042fd94-0042fe03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042fd94(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  LPCSTR pCVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  UINT UVar3;
  
  if (PTR_DAT_0047c9e0[9] != '\0') {
    uVar1 = FUN_0042ae40((int)param_1);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
    if ((char)uVar1 == '\0') {
      if (*(int *)(*(int *)PTR_DAT_0047c874 + 0x30) != 0) {
        UVar3 = 1;
        pCVar2 = FUN_00403f94(*(undefined **)(*(int *)PTR_DAT_0047c874 + 0x30));
        LoadKeyboardLayoutA(pCVar2,UVar3);
        param_3 = extraout_ECX_01;
        param_2 = extraout_EDX_01;
      }
    }
    else if (*(int *)(*(int *)PTR_DAT_0047c874 + 0x2c) != 0) {
      UVar3 = 1;
      pCVar2 = FUN_00403f94(*(undefined **)(*(int *)PTR_DAT_0047c874 + 0x2c));
      LoadKeyboardLayoutA(pCVar2,UVar3);
      param_3 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    }
  }
  FUN_00403088(param_1,param_2,param_3);
  return;
}

