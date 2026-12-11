/*
 * FUN_00431f8c at 00431f8c
 * undefined __register FUN_00431f8c(HWND param_1, int param_2, int param_3, int * param_4)
 * Address ranges: 00431f8c-00431fcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00431f8c(HWND param_1,int param_2,int param_3,int *param_4)

{
  tagRECT local_1c;
  tagPOINT local_c;
  
  local_c.x = param_2;
  local_c.y = param_3;
  ClientToScreen(param_1,&local_c);
  GetWindowRect(param_1,&local_1c);
  *param_4 = local_c.x - local_1c.left;
  param_4[1] = local_c.y - local_1c.top;
  return;
}

