/*
 * FUN_004321bc at 004321bc
 * undefined __register FUN_004321bc(int param_1)
 * Address ranges: 004321bc-004321df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004321bc(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_004361f0(param_1);
  if ((bVar1) && (*(int *)(param_1 + 100) != 0)) {
    ImageList_DragLeave(*(HWND *)(param_1 + 100));
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}

