/*
 * FUN_0042a9ec at 0042a9ec
 * undefined __register FUN_0042a9ec(int param_1, int param_2)
 * Address ranges: 0042a9ec-0042aa06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a9ec(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x60)) {
    *(int *)(param_1 + 0x60) = param_2;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    FUN_0042b804(param_1,0xb00d,0,0);
  }
  return;
}

