/*
 * FUN_0042fec8 at 0042fec8
 * undefined __register FUN_0042fec8(int * param_1)
 * Address ranges: 0042fec8-0042ff0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042fec8(int *param_1)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if ((cVar1 == '\0') && (param_1[9] != 0)) {
    FUN_0042d660(param_1,'\0');
  }
  bVar2 = FUN_00430c34((int)param_1);
  if ((bVar2) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    cVar1 = (**(code **)(*param_1 + 0x4c))();
    EnableWindow((HWND)param_1[0x53],-(uint)(cVar1 != '\0'));
  }
  return;
}

