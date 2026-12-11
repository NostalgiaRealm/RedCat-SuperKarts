/*
 * FUN_004295f4 at 004295f4
 * undefined __register FUN_004295f4(int * param_1, int param_2)
 * Address ranges: 004295f4-0042960b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004295f4(int *param_1,int param_2)

{
  if (param_2 != param_1[0x16]) {
    FUN_004295c0(param_1);
    param_1[0x16] = param_2;
  }
  return;
}

