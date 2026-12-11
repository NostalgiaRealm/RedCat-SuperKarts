/*
 * FUN_00440ab8 at 00440ab8
 * undefined __register FUN_00440ab8(void)
 * Address ranges: 00440ab8-00440bbd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00440ab8(void)

{
  int *piVar1;
  int in_stack_00000004;
  
  piVar1 = (int *)(in_stack_00000004 + -4);
  FUN_00430938(*(int **)(*piVar1 + 4));
  FUN_0041f3b0();
  if (0 < *(int *)(*piVar1 + 0x24)) {
    FUN_00430938(*(int **)(*piVar1 + 4));
    FUN_0041f3b0();
  }
  if (0 < *(int *)(*piVar1 + 0x38)) {
    FUN_00430938(*(int **)(*piVar1 + 4));
    FUN_0041f3b0();
  }
  if (0 < *(int *)(*piVar1 + 0x30)) {
    FUN_00430938(*(int **)(*piVar1 + 4));
    FUN_0041f3b0();
  }
  FUN_00416f30(*(uint *)(*piVar1 + 0x28));
  FUN_00430938(*(int **)(*piVar1 + 4));
  FUN_0041f3b0();
  return;
}

