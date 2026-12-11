/*
 * FUN_0043a8d8 at 0043a8d8
 * undefined __register FUN_0043a8d8(int param_1, byte param_2)
 * Address ranges: 0043a8d8-0043a929
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043a8d8(int param_1,byte param_2)

{
  uint uIDCheckItem;
  HMENU hMenu;
  UINT uCheck;
  
  if (param_2 != *(byte *)(param_1 + 0x2c)) {
    *(byte *)(param_1 + 0x2c) = param_2;
    if ((*(int *)(param_1 + 0x58) != 0) && ((*(byte *)(param_1 + 0x20) & 2) == 0)) {
      uCheck = *(UINT *)(&DAT_0047b858 + (uint)param_2 * 4);
      uIDCheckItem = (uint)*(ushort *)(param_1 + 0x44);
      hMenu = (HMENU)FUN_004390b0(*(int *)(param_1 + 0x58));
      CheckMenuItem(hMenu,uIDCheckItem,uCheck);
    }
    if ((param_2 != 0) && (*(char *)(param_1 + 0x31) != '\0')) {
      FUN_0043a890(param_1);
    }
  }
  return;
}

