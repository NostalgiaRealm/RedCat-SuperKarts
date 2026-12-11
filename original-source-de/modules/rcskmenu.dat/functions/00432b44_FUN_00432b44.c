/*
 * FUN_00432b44 at 00432b44
 * undefined __register FUN_00432b44(int param_1, int param_2, undefined4 param_3)
 * Address ranges: 00432b44-00432b5a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00432b44(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 100);
  }
  FUN_00432b08(param_2,param_2,param_3,(int)&stack0xfffffffc);
  return;
}

