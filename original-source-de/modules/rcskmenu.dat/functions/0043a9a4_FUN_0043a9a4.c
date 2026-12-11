/*
 * FUN_0043a9a4 at 0043a9a4
 * undefined __register FUN_0043a9a4(int param_1, byte param_2)
 * Address ranges: 0043a9a4-0043a9e4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043a9a4(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != *(byte *)(param_1 + 0x33)) {
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 != 0) {
      iVar2 = FUN_0043ad1c(iVar1,param_1);
      FUN_00439050(iVar1,iVar2,param_2);
    }
    *(byte *)(param_1 + 0x33) = param_2;
    if ((*(char *)(param_1 + 0x2c) != '\0') && (*(char *)(param_1 + 0x31) != '\0')) {
      FUN_0043a890(param_1);
    }
  }
  return;
}

