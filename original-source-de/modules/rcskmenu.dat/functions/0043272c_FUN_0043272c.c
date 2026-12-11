/*
 * FUN_0043272c at 0043272c
 * undefined4 __register FUN_0043272c(void)
 * Address ranges: 0043272c-00432752
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043272c(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x14);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0xc) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  return 1;
}

