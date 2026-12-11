/*
 * FUN_00429cb8 at 00429cb8
 * undefined __register FUN_00429cb8(int param_1, char param_2)
 * Address ranges: 00429cb8-00429cd6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429cb8(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x51)) {
    *(char *)(param_1 + 0x51) = param_2;
    FUN_00429fa4(param_1);
  }
  return;
}

