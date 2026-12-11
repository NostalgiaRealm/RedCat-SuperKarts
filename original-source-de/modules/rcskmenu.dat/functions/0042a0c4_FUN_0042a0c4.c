/*
 * FUN_0042a0c4 at 0042a0c4
 * undefined __register FUN_0042a0c4(int * param_1, undefined4 param_2)
 * Address ranges: 0042a0c4-0042a0e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a0c4(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x7c))(param_1,param_1[0xc],param_1[0xd],param_1[0xf],param_2);
  *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 4;
  return;
}

