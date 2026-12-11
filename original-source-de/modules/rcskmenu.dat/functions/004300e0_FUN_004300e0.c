/*
 * FUN_004300e0 at 004300e0
 * undefined __register FUN_004300e0(int param_1)
 * Address ranges: 004300e0-004300f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004300e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x28))(*(undefined4 *)(iVar1 + 0x2c));
  }
  return;
}

