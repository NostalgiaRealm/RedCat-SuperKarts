/*
 * FUN_0042fd24 at 0042fd24
 * undefined __register FUN_0042fd24(int * param_1, int param_2, undefined4 param_3)
 * Address ranges: 0042fd24-0042fd41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042fd24(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00403088(param_1,0,param_3);
  *(uint *)(param_2 + 0xc) = uVar1 & 0x7f;
  return;
}

