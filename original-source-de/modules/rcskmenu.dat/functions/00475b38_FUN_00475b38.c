/*
 * FUN_00475b38 at 00475b38
 * undefined __register FUN_00475b38(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 00475b38-00475ba9;00475bb4-00475bb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00475b38(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_1c = &LAB_00475baa;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uStack_8 = param_3;
  FUN_00458474(*(int *)(*(int *)PTR_DAT_0047c678 + 0x90),*(int *)(*(int *)(param_1 + 0x3a8) + 0x14))
  ;
  FUN_00458484(*(int *)(*(int *)PTR_DAT_0047c678 + 0x90),(undefined2 *)((int)&uStack_8 + 2),
               *(int *)(*(int *)(param_1 + 0x3a8) + 0x14));
  FUN_0045a060(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80),*(int *)(param_1 + 0x3a8));
  *in_FS_OFFSET = uStack_20;
  return;
}

