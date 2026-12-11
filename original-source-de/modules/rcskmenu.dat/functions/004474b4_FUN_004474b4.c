/*
 * FUN_004474b4 at 004474b4
 * undefined __register FUN_004474b4(void)
 * Address ranges: 004474b4-004474e4;004474ff-00447505
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004474b4(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_0047d7dc != 0) {
    puStack_18 = &LAB_004474e5;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    FUN_004495f4(DAT_0047d7dc);
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}

