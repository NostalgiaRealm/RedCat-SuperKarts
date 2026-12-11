/*
 * FUN_0042aa7c at 0042aa7c
 * undefined __register FUN_0042aa7c(int * param_1, char param_2)
 * Address ranges: 0042aa7c-0042aaa3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042aa7c(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_0042aa6c(param_1);
  if ((bool)param_2 != bVar1) {
    if (param_2 == '\0') {
      FUN_00427d28((int *)0x0);
    }
    else {
      FUN_00427d28(param_1);
    }
  }
  return;
}

