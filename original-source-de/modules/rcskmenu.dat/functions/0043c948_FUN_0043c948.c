/*
 * FUN_0043c948 at 0043c948
 * undefined __register FUN_0043c948(int * param_1)
 * Address ranges: 0043c948-0043c971
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043c948(int *param_1)

{
  (**(code **)(*param_1 + 0x38))(param_1,0,0,0);
  if ((HWND)param_1[0xb] != (HWND)0x0) {
    SendMessageA((HWND)param_1[0xb],0xb015,0,0);
  }
  return;
}

