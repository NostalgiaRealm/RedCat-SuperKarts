/*
 * FUN_004285e4 at 004285e4
 * bool __register FUN_004285e4(void)
 * Address ranges: 004285e4-00428624
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_004285e4(void)

{
  undefined4 uVar1;
  HWND hWnd;
  HWND hWndParent;
  BOOL BVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_00403024(*(int **)(in_stack_00000004 + -0x10),(int)&PTR_FUN_00427014);
  if ((char)uVar1 != '\0') {
    hWnd = (HWND)FUN_00430938(*(int **)(in_stack_00000004 + -0x14));
    hWndParent = (HWND)FUN_00430938(*(int **)(in_stack_00000004 + -0x10));
    BVar2 = IsChild(hWndParent,hWnd);
    return BVar2 != 0;
  }
  return false;
}

