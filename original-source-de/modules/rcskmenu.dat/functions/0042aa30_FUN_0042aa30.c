/*
 * FUN_0042aa30 at 0042aa30
 * undefined __register FUN_0042aa30(int param_1, char param_2)
 * Address ranges: 0042aa30-0042aa4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042aa30(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x50)) &&
     (*(char *)(param_1 + 0x50) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_0042b804(param_1,0xb03d,0,0);
  }
  return;
}

