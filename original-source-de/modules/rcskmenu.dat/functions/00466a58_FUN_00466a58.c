/*
 * FUN_00466a58 at 00466a58
 * undefined FUN_00466a58(void)
 * Address ranges: 00466a58-00466a7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00466a2c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00466a2c (masked byte match, German edition seed) */

void FUN_00466a58(int *param_1,undefined4 *param_2)

{
  FUN_00430064((int)param_1,(int)param_2);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    *param_2 = 0x15;
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  return;
}

