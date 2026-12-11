/*
 * FUN_0044056c at 0044056c
 * int __register FUN_0044056c(void)
 * Address ranges: 0044056c-004405ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0044056c(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  int local_8;
  
  sVar1 = *(short *)(*(int *)(in_stack_00000004 + -8) + 6);
  FUN_00430938(*(int **)(*(int *)(in_stack_00000004 + -4) + 4));
  iVar2 = (**(code **)PTR_DAT_0047c620)();
  iVar3 = (int)sVar1;
  if (iVar2 != 0) {
    iVar3 = local_8;
  }
  return iVar3;
}

