/*
 * FUN_0046309c at 0046309c
 * undefined FUN_0046309c(void)
 * Address ranges: 0046309c-004630cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00463054 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00463054 (masked byte match, German edition seed) */

void FUN_0046309c(int *param_1,int *param_2)

{
  FUN_00425754(param_1,param_2);
  param_2[1] = param_2[1] | 0xb;
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) && (*(char *)((int)param_1 + 0x213) != '\0')) {
    param_2[2] = param_2[2] | 0x20;
    param_2[1] = param_2[1] & 0xfdffffff;
  }
  return;
}

