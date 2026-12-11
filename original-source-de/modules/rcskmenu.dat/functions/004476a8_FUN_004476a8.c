/*
 * FUN_004476a8 at 004476a8
 * undefined __register FUN_004476a8(char param_1)
 * Address ranges: 004476a8-004476cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004476a8(char param_1)

{
  undefined4 local_8;
  int local_4;
  
  local_8 = 8;
  local_4 = -(uint)(param_1 != '\0');
  SystemParametersInfoA(0x49,8,&local_8,0);
  return;
}

