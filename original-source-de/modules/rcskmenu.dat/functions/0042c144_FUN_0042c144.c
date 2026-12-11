/*
 * FUN_0042c144 at 0042c144
 * undefined __register FUN_0042c144(int param_1)
 * Address ranges: 0042c144-0042c168
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042c144(int param_1)

{
  if (*(char *)(param_1 + 0x8a) != '\0') {
    FUN_0042a9a4(param_1,*(char *)(*(int *)(param_1 + 0x24) + 0x89));
    *(undefined1 *)(param_1 + 0x8a) = 1;
  }
  return;
}

