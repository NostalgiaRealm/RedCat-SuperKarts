/*
 * FUN_0042ed88 at 0042ed88
 * undefined __register FUN_0042ed88(int * param_1, undefined4 param_2)
 * Address ranges: 0042ed88-0042edb8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042ed88(int *param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00430c40((int)param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  FUN_0042d430(param_1);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    FUN_00403088(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}

