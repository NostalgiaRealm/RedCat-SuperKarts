/*
 * FUN_0043c3fc at 0043c3fc
 * undefined __register FUN_0043c3fc(int param_1, int param_2)
 * Address ranges: 0043c3fc-0043c435
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043c3fc(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_00436c88(*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x38));
  }
  *(int *)(param_1 + 0x3c) = param_2;
  if (param_2 != 0) {
    FUN_00436ccc(param_2,*(int *)(param_1 + 0x38));
    FUN_00414858(*(int *)(param_1 + 0x3c),param_1,extraout_ECX);
  }
  FUN_0043bcc4(param_1);
  return;
}

