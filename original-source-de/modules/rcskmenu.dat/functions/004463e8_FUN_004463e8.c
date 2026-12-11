/*
 * FUN_004463e8 at 004463e8
 * bool __register FUN_004463e8(void)
 * Address ranges: 004463e8-0044640c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_004463e8(void)

{
  bool bVar1;
  int in_stack_00000004;
  
  bVar1 = true;
  if (*(int *)(in_stack_00000004 + -4) != 0) {
    bVar1 = *(int *)(*(int *)(in_stack_00000004 + -8) + 0x24) !=
            *(int *)(*(int *)(in_stack_00000004 + -4) + 0x24);
  }
  return bVar1;
}

