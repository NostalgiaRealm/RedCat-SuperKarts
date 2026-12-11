/*
 * FUN_00425754 at 00425754
 * undefined __register FUN_00425754(int * param_1, int * param_2)
 * Address ranges: 00425754-00425785
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00425754(int *param_1,int *param_2)

{
  FUN_0042d9fc(param_1,param_2);
  FUN_0042d928(param_1,(int)param_2,"BUTTON");
  param_2[1] = param_2[1] | *(uint *)(&DAT_0047b698 + (uint)*(byte *)(param_1 + 0x7e) * 4);
  return;
}

