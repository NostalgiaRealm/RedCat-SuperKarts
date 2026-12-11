/*
 * FUN_00463104 at 00463104
 * undefined __register FUN_00463104(int * param_1)
 * Address ranges: 00463104-0046311a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00463104(int *param_1)

{
  (**(code **)(*(int *)param_1[0x80] + 8))();
  (**(code **)(*param_1 + 0x74))();
  return;
}

