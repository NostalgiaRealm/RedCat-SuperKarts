/*
 * FUN_00447464 at 00447464
 * undefined __register FUN_00447464(int param_1, int * param_2)
 * Address ranges: 00447464-00447493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00447464(int param_1,int *param_2)

{
  while( true ) {
    if (param_1 == 0) {
      FUN_00403b50(param_2);
      return;
    }
    if (*(int *)(param_1 + 0x70) != 0) break;
    param_1 = *(int *)(param_1 + 0x24);
  }
  FUN_00403ba4(param_2,*(undefined4 **)(param_1 + 0x70));
  return;
}

