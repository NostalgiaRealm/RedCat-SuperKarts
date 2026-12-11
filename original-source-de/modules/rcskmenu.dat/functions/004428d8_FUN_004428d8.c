/*
 * FUN_004428d8 at 004428d8
 * undefined4 __register FUN_004428d8(void)
 * Address ranges: 004428d8-00442915
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_004428d8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  
  iVar1 = FUN_00442c70(*(int *)(in_stack_00000004 + -4));
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00442cbc(*(int *)(in_stack_00000004 + -4),iVar3);
      if (*(char *)(iVar2 + 0x213) == '\x02') {
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}

