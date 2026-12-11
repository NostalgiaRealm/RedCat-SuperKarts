/*
 * FUN_0045eb3c at 0045eb3c
 * undefined FUN_0045eb3c(void)
 * Address ranges: 0045eb3c-0045eb5a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045eb24 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045eb24 (masked byte match, German edition seed) */

void FUN_0045eb3c(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xb4))();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0xb8))(param_1,1);
  }
  return;
}

