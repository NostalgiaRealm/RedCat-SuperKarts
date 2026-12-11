/*
 * FUN_00447564 at 00447564
 * LRESULT __register FUN_00447564(void)
 * Address ranges: 00447564-004475a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_00447564(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  WPARAM in_stack_00000008;
  LPARAM in_stack_0000000c;
  
  LVar1 = CallNextHookEx(DAT_0047d7f8,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if ((-1 < in_stack_00000004) && (DAT_0047d7dc != 0)) {
    FUN_004488a4(DAT_0047d7dc,in_stack_0000000c);
  }
  return LVar1;
}

