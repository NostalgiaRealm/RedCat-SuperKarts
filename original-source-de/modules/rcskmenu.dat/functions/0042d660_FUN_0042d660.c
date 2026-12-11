/*
 * FUN_0042d660 at 0042d660
 * undefined __register FUN_0042d660(int * param_1, char param_2)
 * Address ranges: 0042d660-0042d67c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042d660(int *param_1,char param_2)

{
  int *piVar1;
  
  piVar1 = FUN_004400ac(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_00443b5c(piVar1,(int)param_1,param_2);
  }
  return;
}

