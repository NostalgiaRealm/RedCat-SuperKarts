/*
 * FUN_00438950 at 00438950
 * undefined FUN_00438950(void)
 * Address ranges: 00438950-0043897e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00435fd4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00435fd4 (masked byte match, German edition seed) */

undefined4 FUN_00438950(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00435a18(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    if (*(char *)(iVar2 + 0x6a) == *(char *)(*(int *)(param_1 + 0x18) + 0x32)) {
      return 1;
    }
  }
  return 0;
}

