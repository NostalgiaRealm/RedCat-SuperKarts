/*
 * FUN_0042e078 at 0042e078
 * undefined FUN_0042e078(void)
 * Address ranges: 0042e078-0042e0be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00442e64 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00442e64 (masked byte match, German edition seed) */

void FUN_0042e078(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  puStack_24 = &stack0xfffffffc;
  puStack_1c = &DAT_0042e0d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_28 = &LAB_0042e0bf;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c));
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &LAB_0042e0c6;
  puStack_28 = (undefined1 *)0x42e0b9;
  FUN_00429440();
  puStack_28 = (undefined1 *)0x42e0be;
  FUN_0041b754();
  return;
}

