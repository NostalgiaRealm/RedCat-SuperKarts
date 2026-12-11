/*
 * FUN_004618a0 at 004618a0
 * undefined __register FUN_004618a0(int param_1, char param_2, undefined4 param_3)
 * Address ranges: 004618a0-00461917
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004618a0(int param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  *(char *)(param_1 + 0x354) = param_2;
  if (param_2 == '\0') {
    FUN_0042a778(*(int **)(param_1 + 0x348),0,param_3);
    FUN_0042a778(*(int **)(param_1 + 0x300),0,extraout_ECX);
    FUN_0042a778(*(int **)(param_1 + 0x2e0),0,extraout_ECX_00);
    FUN_0042a080(*(int **)(param_1 + 0x2dc),0x180);
    FUN_0042a0a0(*(int **)(param_1 + 0x2dc),0x19a);
    return;
  }
  if (param_2 == '\x01') {
    FUN_0042a778(*(int **)(param_1 + 0x344),0,param_3);
    FUN_0042a778(*(int **)(param_1 + 0x340),0,extraout_ECX_01);
  }
  return;
}

