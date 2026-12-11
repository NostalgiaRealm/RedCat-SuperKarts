/*
 * FUN_00444084 at 00444084
 * undefined __register FUN_00444084(int * param_1)
 * Address ranges: 00444084-004440b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00444084(int *param_1)

{
  FUN_00444008(0xb001,(int *)param_1[0x82],param_1);
  if (*(short *)((int)param_1 + 0x28a) != 0) {
    (*(code *)param_1[0xa2])(param_1[0xa3],param_1);
  }
  return;
}

