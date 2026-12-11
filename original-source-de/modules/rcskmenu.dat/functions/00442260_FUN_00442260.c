/*
 * FUN_00442260 at 00442260
 * undefined4 __register FUN_00442260(int * param_1)
 * Address ranges: 00442260-0044228a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00442260(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x24] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x54))();
    iVar2 = FUN_00402df4(param_1);
    if (iVar1 == iVar2) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}

