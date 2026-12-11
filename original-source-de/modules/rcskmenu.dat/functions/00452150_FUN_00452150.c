/*
 * FUN_00452150 at 00452150
 * undefined FUN_00452150(void)
 * Address ranges: 00452150-00452193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00452160 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00452160 (masked byte match, German edition seed) */

void FUN_00452150(int *param_1,undefined4 param_2,HGLOBAL param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x452163;
  piVar1 = FUN_004520c0((int *)FUN_00452098,'\x01',param_3);
  puStack_14 = &LAB_00452194;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  (**(code **)(*param_1 + 0x30))(param_1,piVar1);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_0045219b;
  puStack_14 = (undefined1 *)0x452193;
  FUN_00402eac(piVar1);
  return;
}

