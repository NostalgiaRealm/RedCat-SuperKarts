/*
 * FUN_0042c8f8 at 0042c8f8
 * undefined FUN_0042c8f8(void)
 * Address ranges: 0042c8f8-0042c929
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004416e4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004416e4 (masked byte match, German edition seed) */

void FUN_0042c8f8(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = *param_2;
  uStack_10 = param_2[1];
  if (*(short *)(param_1 + 0x11a) != 0) {
    (**(code **)(param_1 + 0x118))(*(undefined4 *)(param_1 + 0x11c),param_1,&uStack_14,param_3);
  }
  return;
}

