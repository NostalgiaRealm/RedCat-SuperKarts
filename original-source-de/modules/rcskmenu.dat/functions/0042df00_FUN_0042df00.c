/*
 * FUN_0042df00 at 0042df00
 * undefined __register FUN_0042df00(int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 0042df00-0042df3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042df00(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00403088(param_1,param_2,param_3);
  FUN_0042dea0(param_1);
  FUN_0042e038(param_1);
  if ((cVar1 != '\0') && (param_1[0x53] != 0)) {
    SetFocus((HWND)param_1[0x53]);
  }
  return;
}

