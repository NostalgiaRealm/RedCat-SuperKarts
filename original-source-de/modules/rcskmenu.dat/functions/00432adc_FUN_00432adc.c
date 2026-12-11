/*
 * FUN_00432adc at 00432adc
 * undefined4 __register FUN_00432adc(int param_1, int param_2, int param_3)
 * Address ranges: 00432adc-00432b06
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00432adc(int param_1,int param_2,int param_3)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 100) != 0)) {
    FUN_00432a84(*(int *)(param_1 + 100),0,param_3,(int)&stack0xfffffffc);
  }
  return 0;
}

