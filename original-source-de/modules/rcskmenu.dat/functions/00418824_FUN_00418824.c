/*
 * FUN_00418824 at 00418824
 * undefined __register FUN_00418824(int param_1)
 * Address ranges: 00418824-0041884f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00418824(int param_1)

{
  HGDIOBJ h;
  COLORREF color;
  
  h = (HGDIOBJ)FUN_00417404(*(int *)(param_1 + 0xc));
  SelectObject(*(HDC *)(param_1 + 4),h);
  color = FUN_00416f30(*(uint *)(*(int *)(param_1 + 0xc) + 0x18));
  SetTextColor(*(HDC *)(param_1 + 4),color);
  return;
}

