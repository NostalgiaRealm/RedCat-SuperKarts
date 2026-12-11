/*
 * FUN_0044e454 at 0044e454
 * undefined __register FUN_0044e454(int param_1, int param_2)
 * Address ranges: 0044e454-0044e476
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044e454(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0044e0b8((int *)&PTR_FUN_0044e090,'\x01',*(undefined4 **)(param_1 + 0xc),param_2);
  (**(code **)(**(int **)(param_1 + 8) + 0xc))(*(int **)(param_1 + 8),uVar1);
  return;
}

