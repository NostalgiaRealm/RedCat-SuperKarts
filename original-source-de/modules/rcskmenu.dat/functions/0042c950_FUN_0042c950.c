/*
 * FUN_0042c950 at 0042c950
 * undefined FUN_0042c950(void)
 * Address ranges: 0042c950-0042c981
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044173c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044173c (masked byte match, German edition seed) */

undefined4 FUN_0042c950(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004359c8(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    if (*(int *)(iVar2 + 0x5c) == *(int *)(*(int *)(param_1 + 0x20) + 0x150)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 0x5c) >> 8),1);
    }
  }
  return 0;
}

