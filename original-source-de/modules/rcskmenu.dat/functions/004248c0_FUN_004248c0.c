/*
 * FUN_004248c0 at 004248c0
 * undefined __register FUN_004248c0(int * param_1)
 * Address ranges: 004248c0-0042490a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004248c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  
  iVar1 = (**(code **)(*(int *)param_1[0x7c] + 0x14))();
  if (0 < iVar1) {
    iVar1 = FUN_004245d8(param_1);
    param_1[0x8a] = iVar1;
    piVar2 = (int *)FUN_00402e7c((int *)&PTR_FUN_0040e2e8,'\x01',extraout_ECX);
    param_1[0x89] = (int)piVar2;
    (**(code **)(*piVar2 + 8))(piVar2,param_1[0x7c]);
  }
  FUN_0042dd04(param_1);
  return;
}

