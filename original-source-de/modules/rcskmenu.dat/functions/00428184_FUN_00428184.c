/*
 * FUN_00428184 at 00428184
 * undefined FUN_00428184(void)
 * Address ranges: 00428184-0042819b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043cf70 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043cf70 (masked byte match, German edition seed) */

undefined2 FUN_00428184(int param_1,char param_2)

{
  undefined2 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = 0xfff3;
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x38) + 0x6a);
  }
  return uVar1;
}

