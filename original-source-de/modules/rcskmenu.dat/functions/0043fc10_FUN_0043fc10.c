/*
 * FUN_0043fc10 at 0043fc10
 * undefined4 __register FUN_0043fc10(void)
 * Address ranges: 0043fc10-0043fc70
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043fc10(void)

{
  BOOL BVar1;
  uint uVar2;
  HWND in_stack_00000004;
  
  if ((in_stack_00000004 != DAT_0047b8f4) && (in_stack_00000004 != *(HWND *)(DAT_0047d7dc + 0x24)))
  {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
        if ((uVar2 & 8) == 0) {
          if (DAT_0047b8f8 == (HWND)0x0) {
            DAT_0047b8f8 = in_stack_00000004;
          }
        }
        else if (DAT_0047b8fc == (HWND)0x0) {
          DAT_0047b8fc = in_stack_00000004;
        }
      }
    }
  }
  return 0xffffffff;
}

