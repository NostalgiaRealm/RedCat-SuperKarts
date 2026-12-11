/*
 * FUN_00425a7c at 00425a7c
 * undefined __register FUN_00425a7c(int * param_1, int * param_2)
 * Address ranges: 00425a7c-00425acc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00425a7c(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0042d9fc(param_1,param_2);
  FUN_0042d928(param_1,(int)param_2,"BUTTON");
  uVar1 = FUN_00403088(param_1,extraout_EDX,extraout_ECX);
  param_2[1] = *(uint *)(&DAT_0047b6a0 + (uint)*(byte *)(param_1 + 0x7e) * 4 + (uVar1 & 0x7f) * 8) |
               param_2[1] | 5U;
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}

