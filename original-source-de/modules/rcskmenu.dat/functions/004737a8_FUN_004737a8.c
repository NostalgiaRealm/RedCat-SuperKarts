/*
 * FUN_004737a8 at 004737a8
 * undefined __register FUN_004737a8(int param_1)
 * Address ranges: 004737a8-004737f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004737a8(int param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined4 *local_8;
  
  puStack_10 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  puStack_14 = &LAB_004737fa;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  cVar1 = FUN_00473098(param_1);
  if (cVar1 == '\0') {
    FUN_0045b45c(0x4b,(int *)&local_8);
    FUN_00460d50(local_8);
  }
  FUN_00473098(param_1);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_00473801;
  puStack_14 = (undefined1 *)0x4737f9;
  FUN_00403b50((int *)&local_8);
  return;
}

