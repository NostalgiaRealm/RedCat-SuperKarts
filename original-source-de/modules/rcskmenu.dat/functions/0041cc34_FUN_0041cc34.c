/*
 * FUN_0041cc34 at 0041cc34
 * undefined __register FUN_0041cc34(int param_1)
 * Address ranges: 0041cc34-0041cc43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041cc34(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x14);
  }
  return;
}

