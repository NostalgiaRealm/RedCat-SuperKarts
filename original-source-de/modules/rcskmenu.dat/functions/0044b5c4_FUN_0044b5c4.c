/*
 * FUN_0044b5c4 at 0044b5c4
 * undefined FUN_0044b5c4(void)
 * Address ranges: 0044b5c4-0044b5d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044b5c4(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x38)) {
    *(char *)(param_1 + 0x38) = param_2;
    FUN_0044b538(param_1);
  }
  return;
}

