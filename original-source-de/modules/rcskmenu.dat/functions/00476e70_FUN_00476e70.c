/*
 * FUN_00476e70 at 00476e70
 * undefined __register FUN_00476e70(int param_1)
 * Address ranges: 00476e70-00476ed2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00476e70(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  uint *local_c;
  uint *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  local_c = (uint *)0x0;
  puStack_18 = &LAB_00476ed3;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0045b45c(4,(int *)&local_8);
  FUN_0042a890(*(int *)(param_1 + 0x374),local_8);
  FUN_0045b45c(0xe,(int *)&local_c);
  FUN_0042a890(*(int *)(param_1 + 0x2d8),local_c);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00476eda;
  puStack_18 = (undefined1 *)0x476ed2;
  FUN_00403b74((int *)&local_c,2);
  return;
}

