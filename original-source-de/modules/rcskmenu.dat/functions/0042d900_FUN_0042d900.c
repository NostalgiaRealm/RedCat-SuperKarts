/*
 * FUN_0042d900 at 0042d900
 * undefined __register FUN_0042d900(int param_1, uint param_2)
 * Address ranges: 0042d900-0042d925
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042d900(int param_1,uint param_2)

{
  uint local_10 [4];
  
  local_10[0] = param_2 & 0xffff;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  FUN_0042d8c0(param_1,(int)local_10);
  return;
}

