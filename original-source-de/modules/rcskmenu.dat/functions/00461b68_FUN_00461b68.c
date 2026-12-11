/*
 * FUN_00461b68 at 00461b68
 * undefined __register FUN_00461b68(int param_1)
 * Address ranges: 00461b68-00461b88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00461b68(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_00461b8c(param_1,uVar1,'\0');
    uVar1 = uVar1 + 1;
  } while ((char)uVar1 != '\x06');
  FUN_00461dbc(param_1);
  return;
}

