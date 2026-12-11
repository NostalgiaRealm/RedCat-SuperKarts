/*
 * FUN_00429354 at 00429354
 * undefined __register FUN_00429354(HDC param_1, int param_2, int param_3)
 * Address ranges: 00429354-00429382
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00429354(HDC param_1,int param_2,int param_3)

{
  tagPOINT local_14;
  
  GetWindowOrgEx(param_1,&local_14);
  SetWindowOrgEx(param_1,local_14.x - param_2,local_14.y - param_3,(LPPOINT)0x0);
  return;
}

