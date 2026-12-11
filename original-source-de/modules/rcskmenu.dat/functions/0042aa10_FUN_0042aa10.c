/*
 * FUN_0042aa10 at 0042aa10
 * undefined __register FUN_0042aa10(int param_1, char param_2)
 * Address ranges: 0042aa10-0042aa2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042aa10(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x4a)) &&
     (*(char *)(param_1 + 0x4a) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_0042b804(param_1,0xb009,0,0);
  }
  return;
}

