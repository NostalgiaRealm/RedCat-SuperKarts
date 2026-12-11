/*
 * FUN_004389a8 at 004389a8
 * undefined FUN_004389a8(void)
 * Address ranges: 004389a8-004389c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004389a8(int *param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if (cVar1 != '\0') {
    FUN_0043a868((int *)param_1[6],param_2);
  }
  return;
}

