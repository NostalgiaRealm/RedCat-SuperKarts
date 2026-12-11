/*
 * FUN_004362c8 at 004362c8
 * undefined __register FUN_004362c8(int param_1, HIMAGELIST param_2)
 * Address ranges: 004362c8-004362fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004362c8(int param_1,HIMAGELIST param_2)

{
  int local_c;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x28);
  local_c = *(int *)(param_1 + 0x24);
  ImageList_GetIconSize(param_2,&local_8,&local_c);
  *(int *)(param_1 + 0x28) = local_8;
  *(int *)(param_1 + 0x24) = local_c;
  FUN_00436204(param_1);
  return;
}

