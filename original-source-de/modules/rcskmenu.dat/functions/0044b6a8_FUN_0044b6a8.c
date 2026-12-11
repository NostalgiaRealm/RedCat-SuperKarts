/*
 * FUN_0044b6a8 at 0044b6a8
 * undefined FUN_0044b6a8(void)
 * Address ranges: 0044b6a8-0044b6f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044b810 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044b810 (masked byte match, German edition seed) */

void FUN_0044b6a8(int *param_1,int *param_2)

{
  FUN_0042d9fc(param_1,param_2);
  param_2[1] = param_2[1] | *(uint *)(&DAT_0047ba24 + (uint)*(byte *)(param_1 + 0x81) * 4);
  if (((*PTR_DAT_0047c7a8 != '\0') && ((char)param_1[0x4e] != '\0')) &&
     ((char)param_1[0x81] == '\x01')) {
    param_2[1] = param_2[1] & 0xff7fffff;
    param_2[2] = param_2[2] | 0x200;
  }
  param_2[9] = param_2[9] & 0xfffffffc;
  return;
}

