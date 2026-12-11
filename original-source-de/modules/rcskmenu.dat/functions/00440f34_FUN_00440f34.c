/*
 * FUN_00440f34 at 00440f34
 * undefined __register FUN_00440f34(int param_1, char param_2)
 * Address ranges: 00440f34-00440f6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00440f34(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f8)) {
    *(char *)(param_1 + 0x1f8) = param_2;
    if (param_2 == '\0') {
      FUN_00440a8c(*(int *)(param_1 + 0x1f0),0);
      FUN_00440a8c(*(int *)(param_1 + 500),0);
    }
    else {
      FUN_00440f10(param_1);
    }
  }
  return;
}

