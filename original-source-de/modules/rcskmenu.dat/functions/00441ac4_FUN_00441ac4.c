/*
 * FUN_00441ac4 at 00441ac4
 * undefined __register FUN_00441ac4(int param_1)
 * Address ranges: 00441ac4-00441b04;00441b1c-00441b21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00441ac4(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)(param_1 + 0x2c2) != 0) {
    puStack_1c = &LAB_00441b05;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(param_1 + 0x2c0))(*(undefined4 *)(param_1 + 0x2c4),param_1);
    *in_FS_OFFSET = uStack_20;
  }
  return;
}

