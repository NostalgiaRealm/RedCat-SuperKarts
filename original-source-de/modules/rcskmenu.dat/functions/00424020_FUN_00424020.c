/*
 * FUN_00424020 at 00424020
 * undefined FUN_00424020(void)
 * Address ranges: 00424020-00424052
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00424170 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00424170 (masked byte match, German edition seed) */

void FUN_00424020(int *param_1,undefined4 param_2)

{
  if ((*PTR_DAT_0047c7a8 != '\0') && ((char)param_1[0x7d] == '\x01')) {
    FUN_00423ea0(param_1);
    FUN_0042dee8((int)param_1);
  }
  FUN_0042ffe4((int)param_1,param_2);
  return;
}

