/*
 * FUN_0042a288 at 0042a288
 * undefined __register FUN_0042a288(int * param_1, int * param_2)
 * Address ranges: 0042a288-0042a2a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a288(int *param_1,int *param_2)

{
  (**(code **)(*param_1 + 0x7c))
            (param_1,*param_2,param_2[1],param_2[3] - param_2[1],param_2[2] - *param_2);
  return;
}

