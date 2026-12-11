/*
 * FUN_0042f20c at 0042f20c
 * undefined __register FUN_0042f20c(int param_1, char * param_2, undefined4 * param_3)
 * Address ranges: 0042f20c-0042f22f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042f20c(int param_1,char *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00414c8c(*(int *)(param_1 + 4),param_2);
  uVar2 = FUN_0040303c(piVar1,(int)&PTR_FUN_00426a9c);
  *param_3 = uVar2;
  return;
}

