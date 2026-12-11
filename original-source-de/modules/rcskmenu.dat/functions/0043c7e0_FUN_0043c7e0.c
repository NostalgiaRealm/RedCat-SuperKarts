/*
 * FUN_0043c7e0 at 0043c7e0
 * undefined __register FUN_0043c7e0(int * param_1, char param_2)
 * Address ranges: 0043c7e0-0043c7f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043c7e0(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[9]) {
    *(char *)(param_1 + 9) = param_2;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
    FUN_0043c0e0(param_1);
  }
  return;
}

