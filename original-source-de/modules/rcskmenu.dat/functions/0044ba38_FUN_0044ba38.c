/*
 * FUN_0044ba38 at 0044ba38
 * undefined __register FUN_0044ba38(int * param_1, int param_2)
 * Address ranges: 0044ba38-0044ba50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044ba38(int *param_1,int param_2)

{
  param_1[0x7f] = param_2;
  FUN_0042d430(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}

