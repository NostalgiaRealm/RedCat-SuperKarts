/*
 * FUN_0044ba1c at 0044ba1c
 * undefined __register FUN_0044ba1c(int * param_1, undefined1 param_2)
 * Address ranges: 0044ba1c-0044ba34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044ba1c(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x1fa) = param_2;
  FUN_0042d430(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}

