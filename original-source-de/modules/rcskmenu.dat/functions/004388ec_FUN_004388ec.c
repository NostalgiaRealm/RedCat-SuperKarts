/*
 * FUN_004388ec at 004388ec
 * undefined4 __register FUN_004388ec(int param_1)
 * Address ranges: 004388ec-0043891a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_004388ec(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_004359f0(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    if (*(int *)(iVar2 + 100) == *(int *)(*(int *)(param_1 + 0x18) + 0x34)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 100) >> 8),1);
    }
  }
  return 0;
}

