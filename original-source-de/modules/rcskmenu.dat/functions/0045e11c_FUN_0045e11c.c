/*
 * FUN_0045e11c at 0045e11c
 * undefined __register FUN_0045e11c(int * param_1)
 * Address ranges: 0045e11c-0045e17a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045e11c(int *param_1)

{
  int iVar1;
  
  FUN_0042c1dc((int)param_1);
  *(undefined1 *)(param_1 + 0x84) = 0;
  iVar1 = *(int *)PTR_DAT_0047c874;
  *(int *)(iVar1 + 0x108) = param_1[0x8c];
  *(int *)(iVar1 + 0x10c) = param_1[0x8d];
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  (**(code **)(*param_1 + 0x74))();
  if (*(short *)((int)param_1 + 0x22a) != 0) {
    (*(code *)param_1[0x8a])(param_1[0x8b],param_1);
  }
  return;
}

