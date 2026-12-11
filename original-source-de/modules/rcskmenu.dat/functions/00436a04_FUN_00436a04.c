/*
 * FUN_00436a04 at 00436a04
 * undefined __register FUN_00436a04(int * param_1, int * param_2)
 * Address ranges: 00436a04-00436a20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00436a04(int *param_1,int *param_2)

{
  HIMAGELIST p_Var1;
  
  if (param_2 != (int *)0x0) {
    p_Var1 = (HIMAGELIST)FUN_0043632c(param_2);
    FUN_0043686c(param_1,p_Var1);
  }
  return;
}

