/*
 * FUN_00423600 at 00423600
 * undefined FUN_00423600(void)
 * Address ranges: 00423600-00423619
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00423750 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00423750 (masked byte match, German edition seed) */

void FUN_00423600(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x12d)) {
    *(char *)((int)param_1 + 0x12d) = (char)param_2;
    FUN_00403088(param_1,param_2,param_3);
  }
  return;
}

