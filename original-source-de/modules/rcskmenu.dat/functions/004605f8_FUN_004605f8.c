/*
 * FUN_004605f8 at 004605f8
 * undefined FUN_004605f8(void)
 * Address ranges: 004605f8-0046061d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004605e0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004605e0 (masked byte match, German edition seed) */

void FUN_004605f8(int *param_1,int param_2,undefined4 param_3)

{
  FUN_0042d288(param_1,param_2,param_3);
  if (((char)param_1[0x7e] != '\0') && (param_2 != 0)) {
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}

