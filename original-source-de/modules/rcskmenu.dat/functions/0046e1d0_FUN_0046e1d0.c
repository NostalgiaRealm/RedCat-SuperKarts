/*
 * FUN_0046e1d0 at 0046e1d0
 * undefined FUN_0046e1d0(void)
 * Address ranges: 0046e1d0-0046e20c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0046e1a4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0046e1a4 (masked byte match, German edition seed) */

void FUN_0046e1d0(int *param_1,int param_2,char param_3)

{
  FUN_00429e34(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == param_1[0xbd])) {
    if (*(char *)((int)param_1 + 0x2c9) != '\0') {
      FUN_0046e210((int)param_1);
    }
    param_1[0xbd] = 0;
  }
  return;
}

