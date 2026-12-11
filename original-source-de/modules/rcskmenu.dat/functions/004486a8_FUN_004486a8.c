/*
 * FUN_004486a8 at 004486a8
 * undefined __register FUN_004486a8(int param_1, int * param_2)
 * Address ranges: 004486a8-004486ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004486a8(int param_1,int *param_2)

{
  uint uVar1;
  CHAR local_108 [256];
  
  if (*(char *)(param_1 + 0x94) == '\0') {
    FUN_00403ba4(param_2,*(undefined4 **)(param_1 + 0x7c));
  }
  else {
    uVar1 = GetWindowTextA(*(HWND *)(param_1 + 0x24),local_108,0x100);
    FUN_00403c38(param_2,(undefined4 *)local_108,uVar1);
  }
  return;
}

