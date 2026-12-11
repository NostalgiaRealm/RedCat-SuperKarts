/*
 * FUN_00438ea4 at 00438ea4
 * undefined __register FUN_00438ea4(int param_1)
 * Address ranges: 00438ea4-00438f12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00438ea4(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int **)(param_1 + 100) != (int *)0x0) &&
     (uVar1 = FUN_00403024(*(int **)(param_1 + 100),(int)&PTR_FUN_00437be0), (char)uVar1 != '\0')) {
    FUN_0043b51c(param_1,'\0');
    FUN_0043b9ec(param_1,'\0');
  }
  if (*(int *)(param_1 + 100) != 0) {
    FUN_0043c464(*(int *)(param_1 + 100));
  }
  FUN_004386cc(FUN_00438e88,*(int *)(param_1 + 0x5c),param_1);
  return;
}

