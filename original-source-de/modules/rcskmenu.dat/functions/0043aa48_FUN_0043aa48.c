/*
 * FUN_0043aa48 at 0043aa48
 * undefined __register FUN_0043aa48(int * param_1, char param_2)
 * Address ranges: 0043aa48-0043aa57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043aa48(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x32)) {
    *(char *)((int)param_1 + 0x32) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}

