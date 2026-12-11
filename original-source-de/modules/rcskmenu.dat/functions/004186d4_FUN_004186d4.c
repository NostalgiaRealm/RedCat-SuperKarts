/*
 * FUN_004186d4 at 004186d4
 * undefined __register FUN_004186d4(int param_1)
 * Address ranges: 004186d4-00418729
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004186d4(int param_1)

{
  if ((*(HDC *)(param_1 + 4) != (HDC)0x0) &&
     (*(byte *)(param_1 + 8) != (*(byte *)(param_1 + 8) & 0xf1))) {
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047d664);
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047d668);
    SelectObject(*(HDC *)(param_1 + 4),DAT_0047d66c);
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf1;
  }
  return;
}

