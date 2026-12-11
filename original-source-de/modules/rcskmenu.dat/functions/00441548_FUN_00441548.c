/*
 * FUN_00441548 at 00441548
 * undefined FUN_00441548(void)
 * Address ranges: 00441548-00441595
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042ad58 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042ad58 (masked byte match, German edition seed) */

void FUN_00441548(int *param_1,int *param_2)

{
  FUN_00440d7c(param_1,param_2);
  param_2[1] = param_2[1] | *(uint *)(&DAT_0047b974 + (uint)*(byte *)(param_1 + 0x82) * 4);
  if (((*PTR_DAT_0047c7a8 != '\0') && ((char)param_1[0x4e] != '\0')) &&
     ((char)param_1[0x82] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  return;
}

