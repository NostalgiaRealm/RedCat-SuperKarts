/*
 * FUN_004298f4 at 004298f4
 * undefined FUN_004298f4(void)
 * Address ranges: 004298f4-00429926
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043e6e0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043e6e0 (masked byte match, German edition seed) */

undefined4 FUN_004298f4(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004359b4(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x4c))();
    iVar2 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    if (cVar1 == *(char *)(iVar2 + 0x59)) {
      return 1;
    }
  }
  return 0;
}

