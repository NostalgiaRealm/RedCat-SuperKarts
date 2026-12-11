/*
 * FUN_0046710c at 0046710c
 * undefined __register FUN_0046710c(int * param_1)
 * Address ranges: 0046710c-00467146
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046710c(int *param_1)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0xc0))();
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    piVar1 = FUN_004400ac(param_1);
    if ((piVar1 != (int *)0x0) && (piVar1[0x8e] != 0)) {
      (**(code **)(*(int *)piVar1[0x8e] + 0xc))();
    }
  }
  FUN_00466024((int)param_1);
  return;
}

