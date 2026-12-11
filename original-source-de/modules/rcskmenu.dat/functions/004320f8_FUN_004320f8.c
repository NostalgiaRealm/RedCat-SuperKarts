/*
 * FUN_004320f8 at 004320f8
 * bool __register FUN_004320f8(int * param_1, HWND param_2, int param_3, int param_4)
 * Address ranges: 004320f8-00432157
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_004320f8(int *param_1,HWND param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = FUN_004361f0((int)param_1);
  if (bVar1) {
    if (*(char *)((int)param_1 + 0x62) == '\0') {
      FUN_00432098(param_1,param_1[0x1c],param_1[0x1a],param_1[0x1b]);
    }
    FUN_00431fcc((int)param_1);
    bVar2 = FUN_00432158((int)param_1,param_2,param_3,param_4);
    if (bVar2) {
      ShowCursor(0);
    }
  }
  return bVar2;
}

