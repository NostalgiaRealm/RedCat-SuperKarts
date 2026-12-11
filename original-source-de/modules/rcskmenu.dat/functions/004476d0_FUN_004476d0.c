/*
 * FUN_004476d0 at 004476d0
 * undefined __register FUN_004476d0(HWND param_1, int param_2)
 * Address ranges: 004476d0-004476fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004476d0(HWND param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00447678();
  if (bVar1) {
    FUN_004476a8('\0');
  }
  ShowWindow(param_1,param_2);
  if (bVar1) {
    FUN_004476a8('\x01');
  }
  return;
}

