/*
 * FUN_00432348 at 00432348
 * undefined FUN_00432348(void)
 * Address ranges: 00432348-004323c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00447134 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00447134 (masked byte match, German edition seed) */

void FUN_00432348(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x432360;
  FUN_00418308(param_1[0x7c]);
  puStack_14 = &LAB_004323e6;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_1c = (undefined1 *)0x43237e;
  puStack_10 = &stack0xfffffffc;
  FUN_00418734((int *)param_1[0x7c],param_2);
  puStack_20 = &LAB_004323c3;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0042960c(param_1[0x7c]);
  (**(code **)(*param_1 + 0xb4))();
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_004323ca;
  puStack_20 = (undefined1 *)0x4323c2;
  FUN_00418734((int *)param_1[0x7c],0);
  return;
}

