/*
 * FUN_00438828 at 00438828
 * undefined FUN_00438828(void)
 * Address ranges: 00438828-00438856
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00435eac (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00435eac (masked byte match, German edition seed) */

undefined4 FUN_00438828(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004359a0(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    if (*(char *)(iVar2 + 0x58) == *(char *)(*(int *)(param_1 + 0x18) + 0x2c)) {
      return 1;
    }
  }
  return 0;
}

