/*
 * FUN_00466ec8 at 00466ec8
 * undefined __register FUN_00466ec8(int param_1)
 * Address ranges: 00466ec8-00466ee5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00466ec8(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 500) == 0) || (*(char *)(param_1 + 0x1f8) == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  FUN_00466e70(param_1,cVar1);
  return;
}

