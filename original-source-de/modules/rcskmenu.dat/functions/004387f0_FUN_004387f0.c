/*
 * FUN_004387f0 at 004387f0
 * undefined FUN_004387f0(void)
 * Address ranges: 004387f0-00438825
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00435e74 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00435e74 (masked byte match, German edition seed) */

undefined4 FUN_004387f0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0043598c(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    cVar1 = FUN_0043d390(*(undefined4 **)(*(int *)(param_1 + 0x18) + 0x24),
                         *(undefined4 **)(iVar2 + 0x54));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

