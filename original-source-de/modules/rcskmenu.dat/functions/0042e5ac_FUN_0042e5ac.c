/*
 * FUN_0042e5ac at 0042e5ac
 * bool __register FUN_0042e5ac(HWND param_1, int * param_2)
 * Address ranges: 0042e5ac-0042e5de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_0042e5ac(HWND param_1,int *param_2)

{
  HANDLE pvVar1;
  int iVar2;
  
  pvVar1 = FUN_00427a78(param_1);
  if (pvVar1 != (HANDLE)0x0) {
    iVar2 = FUN_0042b804((int)pvVar1,*param_2 + 0xbc00,param_2[1],param_2[2]);
    param_2[3] = iVar2;
  }
  return pvVar1 != (HANDLE)0x0;
}

