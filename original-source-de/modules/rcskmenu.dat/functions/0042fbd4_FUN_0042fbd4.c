/*
 * FUN_0042fbd4 at 0042fbd4
 * undefined __register FUN_0042fbd4(int * param_1, int * param_2)
 * Address ranges: 0042fbd4-0042fc05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042fbd4(int *param_1,int *param_2)

{
  bool bVar1;
  
  if ((((short)param_2[1] == 1) || ((short)param_2[1] == 2)) &&
     (bVar1 = FUN_0042e5ac((HWND)param_2[2],param_2), bVar1)) {
    return;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}

