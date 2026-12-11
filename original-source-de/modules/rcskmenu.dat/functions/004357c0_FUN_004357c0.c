/*
 * FUN_004357c0 at 004357c0
 * undefined __register FUN_004357c0(int param_1, int param_2)
 * Address ranges: 004357c0-004357f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004357c0(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00436c88(*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x28));
  }
  *(int *)(param_1 + 0x2c) = param_2;
  if (param_2 != 0) {
    FUN_00436ccc(param_2,*(int *)(param_1 + 0x28));
    FUN_00414858(*(int *)(param_1 + 0x2c),param_1,extraout_ECX);
  }
  return;
}

