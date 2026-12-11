/*
 * FUN_00446390 at 00446390
 * undefined FUN_00446390(void)
 * Address ranges: 00446390-004463c7;004463df-004463e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00446390(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x42) != 0) {
    puStack_1c = &LAB_004463c8;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_1);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}

