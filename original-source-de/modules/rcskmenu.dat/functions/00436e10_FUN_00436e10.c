/*
 * FUN_00436e10 at 00436e10
 * bool __register FUN_00436e10(void)
 * Address ranges: 00436e10-00436e69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00436e10(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x20) == 0) {
    iVar4 = FUN_0043652c(*(int **)(in_stack_00000004 + -8));
    return 0 < iVar4;
  }
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x20);
  uVar3 = FUN_00403024(piVar1,(int)&PTR_FUN_00435fbc);
  if (((char)uVar3 != '\0') &&
     (cVar2 = FUN_00436d20(*(int **)(in_stack_00000004 + -8),piVar1), cVar2 != '\0')) {
    return false;
  }
  return true;
}

