/*
 * FUN_0042fe70 at 0042fe70
 * undefined __register FUN_0042fe70(int * param_1)
 * Address ranges: 0042fe70-0042fe9c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042fe70(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x47) == '\0') && (param_1[9] != 0)) {
    FUN_0042d660(param_1,'\0');
  }
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) || ((*(byte *)((int)param_1 + 0x41) & 4) != 0)) {
    FUN_0042e038(param_1);
  }
  return;
}

