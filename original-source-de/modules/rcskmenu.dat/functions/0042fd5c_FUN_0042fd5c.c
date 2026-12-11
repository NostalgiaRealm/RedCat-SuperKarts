/*
 * FUN_0042fd5c at 0042fd5c
 * undefined __register FUN_0042fd5c(int * param_1, int param_2)
 * Address ranges: 0042fd5c-0042fd90
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042fd5c(int *param_1,int param_2)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar1;
  
  FUN_0042c12c(param_1,param_2);
  uVar1 = extraout_var;
  if ((PTR_DAT_0047c9e0[9] != '\0') && (*(int *)(param_2 + 4) == 0)) {
    FUN_0042dee8((int)param_1);
    uVar1 = extraout_var_00;
  }
  FUN_0042d900((int)param_1,CONCAT22(uVar1,0xb03d));
  return;
}

