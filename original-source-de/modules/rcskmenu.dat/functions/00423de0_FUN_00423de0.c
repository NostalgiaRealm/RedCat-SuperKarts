/*
 * FUN_00423de0 at 00423de0
 * undefined FUN_00423de0(void)
 * Address ranges: 00423de0-00423e1e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00423f30 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00423f30 (masked byte match, German edition seed) */

void FUN_00423de0(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  puStack_c = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0x7f) = 1;
  puStack_10 = &LAB_00423e1f;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  piStack_8 = param_1;
  FUN_0042db28(param_1);
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)(piStack_8 + 0x7f) = 0;
  return;
}

