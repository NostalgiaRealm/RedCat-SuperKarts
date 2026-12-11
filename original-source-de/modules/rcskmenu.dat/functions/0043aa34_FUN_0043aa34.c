/*
 * FUN_0043aa34 at 0043aa34
 * undefined __register FUN_0043aa34(int * param_1, short param_2)
 * Address ranges: 0043aa34-0043aa45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043aa34(int *param_1,short param_2)

{
  if (param_2 != (short)param_1[0x15]) {
    *(short *)(param_1 + 0x15) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}

