/*
 * FUN_00447dd8 at 00447dd8
 * undefined __register FUN_00447dd8(void)
 * Address ranges: 00447dd8-00447e21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00447dd8(void)

{
  HDC hDC;
  HICON hIcon;
  int in_stack_00000004;
  tagPAINTSTRUCT local_44;
  
  hDC = BeginPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x24),&local_44);
  hIcon = (HICON)FUN_004484c0(*(int *)(in_stack_00000004 + -4));
  DrawIcon(hDC,0,0,hIcon);
  EndPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x24),&local_44);
  return;
}

