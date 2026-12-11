/*
 * FUN_0042a984 at 0042a984
 * undefined __register FUN_0042a984(int param_1, char param_2)
 * Address ranges: 0042a984-0042a9a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a984(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x49)) &&
     (*(char *)(param_1 + 0x49) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_0042b804(param_1,0xb008,0,0);
  }
  return;
}

