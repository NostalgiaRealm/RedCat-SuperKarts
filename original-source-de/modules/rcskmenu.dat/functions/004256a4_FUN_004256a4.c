/*
 * FUN_004256a4 at 004256a4
 * undefined FUN_004256a4(void)
 * Address ranges: 004256a4-004256c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004257f4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004257f4 (masked byte match, German edition seed) */

void FUN_004256a4(int *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_004400ac(param_1);
  if (piVar1 != (int *)0x0) {
    piVar1[0x8d] = param_1[0x7f];
  }
  FUN_0042bb10((int)param_1);
  return;
}

