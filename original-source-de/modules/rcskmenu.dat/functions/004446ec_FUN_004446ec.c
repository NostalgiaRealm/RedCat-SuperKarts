/*
 * FUN_004446ec at 004446ec
 * undefined FUN_004446ec(void)
 * Address ranges: 004446ec-00444722
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042defc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042defc (masked byte match, German edition seed) */

void FUN_004446ec(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    *(char *)((int)param_1 + 0x213) = (char)param_2;
  }
  if ((char)param_2 != '\x01') {
    FUN_00403088(param_1,param_2,param_3);
  }
  if (param_1[0x93] != 0) {
    (**(code **)(*(int *)param_1[0x93] + 0x10))();
  }
  return;
}

