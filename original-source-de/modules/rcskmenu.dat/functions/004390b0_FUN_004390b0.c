/*
 * FUN_004390b0 at 004390b0
 * undefined4 __register FUN_004390b0(int param_1)
 * Address ranges: 004390b0-004390f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_004390b0(int param_1)

{
  undefined4 uVar1;
  HMENU pHVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = FUN_00403024(*(int **)(param_1 + 4),(int)&PTR_FUN_00437eb8);
    if ((char)uVar1 == '\0') {
      pHVar2 = CreateMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    else {
      pHVar2 = CreatePopupMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_00438248((undefined4 *)PTR_PTR_0047c658);
    }
    FUN_00438ea4(param_1);
  }
  return *(undefined4 *)(param_1 + 0x28);
}

