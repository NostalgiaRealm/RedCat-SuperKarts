/*
 * FUN_00430608 at 00430608
 * undefined __register FUN_00430608(int param_1)
 * Address ranges: 00430608-0043061d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00430608(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xac))(piVar1,param_1);
  }
  return;
}

