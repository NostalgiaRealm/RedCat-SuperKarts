/*
 * FUN_00442320 at 00442320
 * undefined FUN_00442320(void)
 * Address ranges: 00442320-00442346
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042bb30 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042bb30 (masked byte match, German edition seed) */

void FUN_00442320(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x50)) {
    FUN_0042aa30(param_1,param_2);
    if (*(int *)(param_1 + 0x24) == 0) {
      FUN_0042b804(param_1,0xb03d,0,0);
    }
  }
  return;
}

