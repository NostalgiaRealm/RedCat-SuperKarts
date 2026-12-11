/*
 * FUN_0044d168 at 0044d168
 * undefined FUN_0044d168(void)
 * Address ranges: 0044d168-0044d1b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044de1c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0044de1c (masked byte match, German edition seed) */

void FUN_0044d168(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  byte bStack_9;
  int *piStack_8;
  
  puStack_10 = (undefined1 *)0x44d173;
  piStack_8 = FUN_0040320c(param_1,param_2);
  puStack_14 = &LAB_0044d1b6;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_0044d1dc(piStack_8);
  FUN_00402eac((int *)piStack_8[1]);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_0044d1bd;
  puStack_14 = (undefined1 *)0x44d1b5;
  FUN_0044dea4(piStack_8,bStack_9 & 0xfc);
  return;
}

