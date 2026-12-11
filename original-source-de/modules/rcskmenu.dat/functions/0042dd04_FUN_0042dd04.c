/*
 * FUN_0042dd04 at 0042dd04
 * undefined __register FUN_0042dd04(int * param_1)
 * Address ranges: 0042dd04-0042dd57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042dd04(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0042a7d4((int)param_1);
  if (iVar1 < 1) {
    iVar1 = FUN_00408548("");
    param_1[0x15] = iVar1;
  }
  else {
    piVar2 = FUN_00408528(iVar1 + 1);
    param_1[0x15] = (int)piVar2;
    iVar1 = FUN_0040853c((int)piVar2);
    FUN_0042a7e4((int)param_1,piVar2,iVar1);
  }
  FUN_00429440();
  (**(code **)(*param_1 + 0x9c))();
  return;
}

