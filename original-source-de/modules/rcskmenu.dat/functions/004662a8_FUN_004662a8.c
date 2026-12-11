/*
 * FUN_004662a8 at 004662a8
 * undefined __register FUN_004662a8(int * param_1, int param_2, char param_3)
 * Address ranges: 004662a8-004662d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004662a8(int *param_1,int param_2,char param_3)

{
  FUN_00429e34(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == param_1[0x7f])) {
    FUN_004662d8((int)param_1,0);
  }
  return;
}

