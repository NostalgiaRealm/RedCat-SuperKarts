/*
 * FUN_0044d1dc at 0044d1dc
 * undefined __register FUN_0044d1dc(undefined4 * param_1)
 * Address ranges: 0044d1dc-0044d1f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044d1dc(undefined4 *param_1)

{
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_0044d270(param_1);
    return;
  }
  (**(code **)(*(int *)param_1[1] + 8))();
  return;
}

