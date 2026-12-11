/*
 * FUN_00446338 at 00446338
 * undefined __register FUN_00446338(int param_1)
 * Address ranges: 00446338-0044636f;00446387-0044638c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00446338(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x3a) != 0) {
    puStack_1c = &LAB_00446370;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),param_1);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}

