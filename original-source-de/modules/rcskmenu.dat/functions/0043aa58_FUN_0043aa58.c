/*
 * FUN_0043aa58 at 0043aa58
 * undefined __register FUN_0043aa58(int * param_1, int param_2)
 * Address ranges: 0043aa58-0043aa67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043aa58(int *param_1,int param_2)

{
  if (param_2 != param_1[0xd]) {
    param_1[0xd] = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}

