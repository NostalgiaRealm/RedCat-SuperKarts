/*
 * FUN_0042c530 at 0042c530
 * undefined __register FUN_0042c530(int * param_1)
 * Address ranges: 0042c530-0042c565
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042c530(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  FUN_00414bd8((int)param_1);
  iVar1 = FUN_00429ca8((int)param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_00429ca8((int)param_1);
    FUN_00403088(param_1,uVar2,CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  }
  FUN_00429fa4((int)param_1);
  return;
}

