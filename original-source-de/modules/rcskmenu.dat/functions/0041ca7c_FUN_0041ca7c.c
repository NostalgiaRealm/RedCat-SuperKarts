/*
 * FUN_0041ca7c at 0041ca7c
 * int __register FUN_0041ca7c(int * param_1)
 * Address ranges: 0041ca7c-0041caba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0041ca7c(int *param_1)

{
  int *piVar1;
  
  if (param_1[9] == 0) {
    FUN_0041cc34((int)param_1);
    piVar1 = FUN_0041b87c((int *)&PTR_FUN_0041b704,'\x01',(int)param_1);
    param_1[9] = (int)piVar1;
    piVar1[0xb] = (int)param_1;
    piVar1[10] = *(int *)(*param_1 + 0x10);
    piVar1[0xd] = (int)param_1;
    piVar1[0xc] = (int)FUN_0041c764;
  }
  return param_1[9];
}

