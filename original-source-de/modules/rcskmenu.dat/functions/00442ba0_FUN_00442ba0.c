/*
 * FUN_00442ba0 at 00442ba0
 * undefined __register FUN_00442ba0(int * param_1, int * param_2, undefined4 * param_3)
 * Address ranges: 00442ba0-00442be6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00442ba0(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_1c [4];
  
  puVar3 = local_1c;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar2 = param_1[9];
  iVar1 = param_1[0x24];
  FUN_0042a104(param_1,param_2,local_1c);
  if (((param_1[9] != 0) && (iVar2 == param_1[9])) && (iVar1 != param_1[0x24])) {
    FUN_0042dee8((int)param_1);
  }
  return;
}

