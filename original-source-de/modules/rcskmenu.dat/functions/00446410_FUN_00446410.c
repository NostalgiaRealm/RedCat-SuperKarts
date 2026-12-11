/*
 * FUN_00446410 at 00446410
 * undefined4 __register FUN_00446410(void)
 * Address ranges: 00446410-00446441
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00446410(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + -4) != 0) {
    iVar1 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x2c);
    return CONCAT31((int3)((uint)iVar1 >> 8),
                    iVar1 != *(int *)(*(int *)(in_stack_00000004 + -4) + 0x2c));
  }
  return CONCAT31((int3)((uint)*(int *)(in_stack_00000004 + -8) >> 8),
                  *(int *)(*(int *)(in_stack_00000004 + -8) + 0x2c) != 0);
}

