/*
 * FUN_00430840 at 00430840
 * undefined __register FUN_00430840(int param_1)
 * Address ranges: 00430840-00430877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00430840(int param_1)

{
  tagRECT local_14;
  
  FUN_0042a268(param_1,&local_14.left);
  InflateRect(&local_14,1,1);
  InvalidateRect(*(HWND *)(*(int *)(param_1 + 0x24) + 0x14c),&local_14,-1);
  return;
}

