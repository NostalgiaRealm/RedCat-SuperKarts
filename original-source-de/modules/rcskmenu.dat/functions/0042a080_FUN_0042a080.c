/*
 * FUN_0042a080 at 0042a080
 * undefined __register FUN_0042a080(int * param_1, undefined4 param_2)
 * Address ranges: 0042a080-0042a09f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a080(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,param_1[0xd],param_1[0xf],param_1[0xe]);
  *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 1;
  return;
}

