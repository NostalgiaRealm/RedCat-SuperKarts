/*
 * FUN_0042a9a4 at 0042a9a4
 * undefined __register FUN_0042a9a4(int param_1, char param_2)
 * Address ranges: 0042a9a4-0042a9c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a9a4(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x89)) {
    *(char *)(param_1 + 0x89) = param_2;
    *(undefined1 *)(param_1 + 0x8a) = 0;
    FUN_0042b804(param_1,0xb022,0,0);
  }
  return;
}

