/*
 * FUN_0043ae0c at 0043ae0c
 * undefined4 __register FUN_0043ae0c(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 0043ae0c-0043ae32
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043ae0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    piVar1 = FUN_0041c510((int *)&PTR_FUN_00416580,'\x01',param_3);
    *(int **)(param_1 + 0x40) = piVar1;
  }
  (**(code **)(**(int **)(param_1 + 0x40) + 0x3c))(*(int **)(param_1 + 0x40),1);
  return *(undefined4 *)(param_1 + 0x40);
}

