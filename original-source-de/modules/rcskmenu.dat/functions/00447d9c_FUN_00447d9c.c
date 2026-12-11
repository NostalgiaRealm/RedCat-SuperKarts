/*
 * FUN_00447d9c at 00447d9c
 * undefined __register FUN_00447d9c(void)
 * Address ranges: 00447d9c-00447dd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00447d9c(void)

{
  LRESULT LVar1;
  int in_stack_00000004;
  
  LVar1 = DefWindowProcA(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x24),
                         **(UINT **)(in_stack_00000004 + -8),
                         *(WPARAM *)(*(int *)(in_stack_00000004 + -8) + 4),
                         *(LPARAM *)(*(int *)(in_stack_00000004 + -8) + 8));
  *(LRESULT *)(*(int *)(in_stack_00000004 + -8) + 0xc) = LVar1;
  return;
}

