/*
 * FUN_00427d28 at 00427d28
 * undefined __register FUN_00427d28(int * param_1)
 * Address ranges: 00427d28-00427d69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00427d28(int *param_1)

{
  undefined4 uVar1;
  HWND hWnd;
  int *piVar2;
  
  ReleaseCapture();
  DAT_0047b770 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00403024(param_1,(int)&PTR_FUN_00427014);
    piVar2 = param_1;
    if ((char)uVar1 == '\0') {
      if (param_1[9] == 0) {
        return;
      }
      piVar2 = (int *)param_1[9];
      DAT_0047b770 = param_1;
    }
    hWnd = (HWND)FUN_00430938(piVar2);
    SetCapture(hWnd);
  }
  return;
}

