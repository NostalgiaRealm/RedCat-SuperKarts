/*
 * FUN_00474220 at 00474220
 * undefined __register FUN_00474220(int param_1)
 * Address ranges: 00474220-00474282
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00474220(int param_1)

{
  *(undefined1 *)(param_1 + 0x338) =
       *(undefined1 *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x22);
  (**(code **)(**(int **)(param_1 + 0x328) + 0xb8))
            (*(int **)(param_1 + 0x328),*(char *)(param_1 + 0x339) == '\0');
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0xb8))
            (*(int **)(param_1 + 0x2f0),*(char *)(param_1 + 0x339) == '\x01');
  (**(code **)(**(int **)(param_1 + 0x2f4) + 0xb8))
            (*(int **)(param_1 + 0x2f4),*(char *)(param_1 + 0x339) == '\x02');
  return;
}

