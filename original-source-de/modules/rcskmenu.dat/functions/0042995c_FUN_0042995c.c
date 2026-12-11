/*
 * FUN_0042995c at 0042995c
 * undefined4 __register FUN_0042995c(int param_1)
 * Address ranges: 0042995c-0042998a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0042995c(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00435a18(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0040303c(*(int **)(param_1 + 0x10),(int)&PTR_FUN_00435314);
    if (*(char *)(iVar2 + 0x6a) == *(char *)(*(int *)(param_1 + 0x18) + 0x47)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}

