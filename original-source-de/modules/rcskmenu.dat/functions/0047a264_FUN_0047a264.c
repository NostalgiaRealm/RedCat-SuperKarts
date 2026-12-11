/*
 * FUN_0047a264 at 0047a264
 * undefined __register FUN_0047a264(void)
 * Address ranges: 0047a264-0047a2b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0047a264(void)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c));
  if ((cVar1 != '\x05') &&
     (cVar1 = FUN_0045cf50(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c)), cVar1 != '\0')) {
    return;
  }
  piVar2 = FUN_0045d42c((int *)&PTR_FUN_00479c4c,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  (**(code **)(*piVar2 + 0xd8))();
  FUN_00445554(piVar2);
  return;
}

