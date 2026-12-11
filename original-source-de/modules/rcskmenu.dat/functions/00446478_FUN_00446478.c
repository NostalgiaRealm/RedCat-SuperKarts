/*
 * FUN_00446478 at 00446478
 * bool __register FUN_00446478(void)
 * Address ranges: 00446478-0044649c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00446478(void)

{
  bool bVar1;
  int in_stack_00000004;
  
  bVar1 = true;
  if (*(int *)(in_stack_00000004 + -4) != 0) {
    bVar1 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x28) !=
            *(int *)(*(int *)(in_stack_00000004 + -4) + 0x28);
  }
  return bVar1;
}

