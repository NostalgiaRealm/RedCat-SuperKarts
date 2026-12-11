/*
 * FUN_004420d8 at 004420d8
 * undefined4 __register FUN_004420d8(int param_1)
 * Address ranges: 004420d8-00442109
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_004420d8(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined3 uVar3;
  
  uVar2 = FUN_00442d80(param_1);
  if ((char)uVar2 != '\0') {
    uVar3 = (undefined3)(uVar2 >> 8);
    if ((*(char *)(param_1 + 0x211) == '\x02') || (*(char *)(param_1 + 0x211) == '\x05')) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
      uVar3 = 0;
    }
    if (cVar1 != *(char *)(param_1 + 0x1f8)) {
      return CONCAT31(uVar3,1);
    }
  }
  return 0;
}

