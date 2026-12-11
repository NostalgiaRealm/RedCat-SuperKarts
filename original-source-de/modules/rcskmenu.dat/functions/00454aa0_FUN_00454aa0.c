/*
 * FUN_00454aa0 at 00454aa0
 * undefined __register FUN_00454aa0(int param_1, int param_2)
 * Address ranges: 00454aa0-00454acb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00454aa0(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  do {
    FUN_0040282c((undefined4 *)(param_2 + 4 + (uint)bVar1 * 5),
                 (undefined4 *)(param_1 + 4 + (uint)bVar1 * 5),5);
    bVar1 = bVar1 + 1;
  } while (bVar1 != 6);
  return;
}

