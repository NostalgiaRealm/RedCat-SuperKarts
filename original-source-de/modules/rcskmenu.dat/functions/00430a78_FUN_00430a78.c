/*
 * FUN_00430a78 at 00430a78
 * undefined __register FUN_00430a78(int param_1, char param_2)
 * Address ranges: 00430a78-00430a9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00430a78(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x138)) {
    *(char *)(param_1 + 0x138) = param_2;
    *(undefined1 *)(param_1 + 0x160) = 0;
    FUN_0042b804(param_1,0xb010,0,0);
  }
  return;
}

