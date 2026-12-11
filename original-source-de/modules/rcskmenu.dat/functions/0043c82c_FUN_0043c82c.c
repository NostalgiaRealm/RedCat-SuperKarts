/*
 * FUN_0043c82c at 0043c82c
 * undefined __register FUN_0043c82c(int * param_1, int * param_2)
 * Address ranges: 0043c82c-0043c855
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043c82c(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    iVar1 = FUN_0040303c(param_2,(int)&PTR_FUN_00426a9c);
    FUN_0043c7e0(param_1,*(char *)(iVar1 + 0x4f));
    *(undefined1 *)((int)param_1 + 0x35) = 1;
  }
  return;
}

