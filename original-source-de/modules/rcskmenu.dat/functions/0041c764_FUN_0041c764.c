/*
 * FUN_0041c764 at 0041c764
 * undefined __register FUN_0041c764(int param_1)
 * Address ranges: 0041c764-0041c784
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0041c764(int param_1)

{
  int iVar1;
  
  FUN_0041ca00(param_1);
  iVar1 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  FUN_0040bfec((undefined4 *)(iVar1 + 0x6c));
  return;
}

