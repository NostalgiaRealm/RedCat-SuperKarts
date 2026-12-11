/*
 * FUN_00432430 at 00432430
 * undefined __register FUN_00432430(int param_1)
 * Address ranges: 00432430-00432476
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00432430(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 != *(int *)(*(int *)(param_1 + 0x1c) + 100)) {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  if (*(char *)(iVar2 + 0x10) != '\x01') {
    if (*(char *)(iVar2 + 0x10) == '\x02') {
      FUN_004324c0(param_1,'\x02');
    }
    else {
      piVar1 = FUN_0040ac64((int *)&DAT_004070f4,'\x01',(undefined4 *)0x0);
      FUN_00403604(piVar1);
    }
    return;
  }
  FUN_004324c0(param_1,'\x01');
  return;
}

