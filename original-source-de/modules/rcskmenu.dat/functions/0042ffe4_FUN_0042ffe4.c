/*
 * FUN_0042ffe4 at 0042ffe4
 * undefined __register FUN_0042ffe4(int param_1, undefined4 param_2)
 * Address ranges: 0042ffe4-00430021
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042ffe4(int param_1,undefined4 param_2)

{
  bool bVar1;
  BOOL BVar2;
  undefined2 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  
  uVar3 = (undefined2)((uint)param_2 >> 0x10);
  if (((*(byte *)(param_1 + 0x40) & 0x10) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    bVar1 = FUN_00430c34(param_1);
    uVar3 = extraout_var;
    if (bVar1) {
      BVar2 = IsWindowVisible(*(HWND *)(param_1 + 0x14c));
      uVar3 = extraout_var_00;
      if (BVar2 != 0) {
        FUN_00430840(param_1);
        uVar3 = extraout_var_01;
      }
    }
  }
  FUN_0042d900(param_1,CONCAT22(uVar3,0xb011));
  return;
}

