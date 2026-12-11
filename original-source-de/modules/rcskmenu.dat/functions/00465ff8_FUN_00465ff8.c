/*
 * FUN_00465ff8 at 00465ff8
 * undefined FUN_00465ff8(void)
 * Address ranges: 00465ff8-0046601f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00465fcc (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00465fcc (masked byte match, German edition seed) */

uint FUN_00465ff8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uStack_8;
  
  uStack_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x22a) != 0) {
    (**(code **)(param_1 + 0x228))(*(undefined4 *)(param_1 + 0x22c),param_1,&uStack_8);
  }
  return uStack_8 & 0xff;
}

