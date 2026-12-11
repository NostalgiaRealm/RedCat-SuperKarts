/*
 * FUN_00473984 at 00473984
 * char __register FUN_00473984(int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 00473984-004739a4;004739b9-004739fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_00473984(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  switch(*(undefined1 *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x24)) {
  case 0:
    cVar1 = '\x01';
    break;
  case 1:
    cVar1 = FUN_004737a8(param_1);
    break;
  case 2:
    cVar1 = FUN_00473808();
    break;
  case 3:
    cVar1 = FUN_004738f8(param_1,param_2,param_3);
    break;
  case 4:
    cVar1 = '\x01';
    break;
  default:
    cVar1 = '\x01';
  }
  if (cVar1 == '\x01') {
    FUN_00473768();
  }
  else {
    FUN_004736d4();
  }
  return cVar1;
}

