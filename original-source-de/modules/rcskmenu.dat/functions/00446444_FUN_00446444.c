/*
 * FUN_00446444 at 00446444
 * undefined4 __register FUN_00446444(void)
 * Address ranges: 00446444-00446475
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00446444(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + -4) != 0) {
    iVar1 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x30);
    return CONCAT31((int3)((uint)iVar1 >> 8),
                    iVar1 != *(int *)(*(int *)(in_stack_00000004 + -4) + 0x30));
  }
  return CONCAT31((int3)((uint)*(int *)(in_stack_00000004 + -8) >> 8),
                  *(int *)(*(int *)(in_stack_00000004 + -8) + 0x30) != 0);
}

