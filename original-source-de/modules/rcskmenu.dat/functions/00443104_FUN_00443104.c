/*
 * FUN_00443104 at 00443104
 * undefined __register FUN_00443104(int param_1, char param_2)
 * Address ranges: 00443104-0044311d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00443104(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x218)) &&
     (*(char *)(param_1 + 0x218) = param_2, (*(byte *)(param_1 + 0x20) & 0x10) == 0)) {
    FUN_0042dee8(param_1);
  }
  return;
}

