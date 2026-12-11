/*
 * FUN_00446a70 at 00446a70
 * undefined __register FUN_00446a70(int param_1, int param_2)
 * Address ranges: 00446a70-00446ab7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00446a70(int param_1,int param_2)

{
  FUN_0040f848(*(int **)(param_1 + 0x44),param_2);
  FUN_0040f848(*(int **)(param_1 + 0x40),param_2);
  FUN_00449408(DAT_0047d7dc);
  if ((*(int *)(*(int *)(param_1 + 0x44) + 8) == 0) && (*(int *)(DAT_0047d7dc + 0x74) != 0)) {
    FUN_00431d48(*(int **)(DAT_0047d7dc + 0x74));
  }
  return;
}

