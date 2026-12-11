/*
 * FUN_00438858 at 00438858
 * undefined4 __register FUN_00438858(int param_1)
 * Address ranges: 00438858-00438886
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00438858(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004359b4(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    if (*(char *)(iVar2 + 0x59) == *(char *)(*(int *)(param_1 + 0x18) + 0x2d)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}

