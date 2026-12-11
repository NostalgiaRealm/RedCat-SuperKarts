/*
 * FUN_00451ec0 at 00451ec0
 * undefined __register FUN_00451ec0(int param_1)
 * Address ranges: 00451ec0-00451ee0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00451ec0(int param_1)

{
  if (*(char *)(param_1 + 0x88) == '\0') {
    FUN_00451eec(param_1,0,*(int *)(param_1 + 0x40) + -1);
    return;
  }
  FUN_00416f30(*(uint *)(param_1 + 0x84));
  return;
}

