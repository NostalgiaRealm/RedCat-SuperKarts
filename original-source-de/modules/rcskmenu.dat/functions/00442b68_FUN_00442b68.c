/*
 * FUN_00442b68 at 00442b68
 * undefined __register FUN_00442b68(int param_1, char param_2)
 * Address ranges: 00442b68-00442b9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00442b68(int param_1,char param_2)

{
  char cVar1;
  
  if (param_2 != *(char *)(param_1 + 0x211)) {
    *(char *)(param_1 + 0x211) = param_2;
    if ((param_2 == '\x02') || (param_2 == '\x05')) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
    FUN_00440f34(param_1,cVar1);
    if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
      FUN_0042dee8(param_1);
    }
  }
  return;
}

