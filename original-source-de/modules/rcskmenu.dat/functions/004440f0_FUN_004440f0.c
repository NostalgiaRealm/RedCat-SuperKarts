/*
 * FUN_004440f0 at 004440f0
 * undefined FUN_004440f0(void)
 * Address ranges: 004440f0-00444179
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042d900 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042d900 (masked byte match, German edition seed) */

void FUN_004440f0(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x444108;
  FUN_00418308(param_1[0x88]);
  puStack_14 = &LAB_0044419d;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_1c = (undefined1 *)0x444126;
  puStack_10 = &stack0xfffffffc;
  FUN_00418734((int *)param_1[0x88],param_2);
  puStack_20 = &LAB_0044417a;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (param_1[0x8e] == 0) {
    puStack_1c = &stack0xfffffffc;
    FUN_00403088(param_1,extraout_EDX,extraout_ECX);
  }
  else {
    puStack_1c = &stack0xfffffffc;
    (**(code **)(*(int *)param_1[0x8e] + 0x28))();
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_00444181;
  puStack_20 = (undefined1 *)0x444179;
  FUN_00418734((int *)param_1[0x88],0);
  return;
}

