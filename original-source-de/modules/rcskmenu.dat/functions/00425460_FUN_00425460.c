/*
 * FUN_00425460 at 00425460
 * undefined FUN_00425460(void)
 * Address ranges: 00425460-00425495
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004255b0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004255b0 (masked byte match, German edition seed) */

undefined4 FUN_00425460(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004359a0(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0xb4))();
    iVar2 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    if (cVar1 == *(char *)(iVar2 + 0x58)) {
      return 1;
    }
  }
  return 0;
}

