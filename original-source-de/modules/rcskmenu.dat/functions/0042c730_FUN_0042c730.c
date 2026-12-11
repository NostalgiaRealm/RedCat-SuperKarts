/*
 * FUN_0042c730 at 0042c730
 * undefined FUN_0042c730(void)
 * Address ranges: 0042c730-0042c74b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044151c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044151c (masked byte match, German edition seed) */

void FUN_0042c730(int *param_1)

{
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    (**(code **)(*param_1 + 0x7c))(param_1,param_1[0xc],param_1[0xd],param_1[0xf],param_1[0xe]);
  }
  return;
}

