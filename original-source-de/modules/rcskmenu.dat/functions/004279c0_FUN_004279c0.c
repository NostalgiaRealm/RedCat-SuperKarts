/*
 * FUN_004279c0 at 004279c0
 * undefined4 __register FUN_004279c0(void)
 * Address ranges: 004279c0-00427a77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_004279c0(void)

{
  HANDLE pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 uVar4;
  HWND in_stack_00000004;
  
  *(HWND *)((int)DAT_0047b6b0 + 0x14c) = in_stack_00000004;
  SetWindowLongA(in_stack_00000004,-4,*(LONG *)((int)DAT_0047b6b0 + 0x15c));
  uVar2 = GetWindowLongA(in_stack_00000004,-0x10);
  if ((uVar2 & 0x40000000) != 0) {
    LVar3 = GetWindowLongA(in_stack_00000004,-0xc);
    if (LVar3 == 0) {
      SetWindowLongA(in_stack_00000004,-0xc,(LONG)in_stack_00000004);
    }
  }
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_0047d762,DAT_0047b6b0);
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_0047d760,DAT_0047b6b0);
  pvVar1 = DAT_0047b6b0;
  DAT_0047b6b0 = (HANDLE)0x0;
  uVar4 = (**(code **)((int)pvVar1 + 0x15c))();
  return uVar4;
}

