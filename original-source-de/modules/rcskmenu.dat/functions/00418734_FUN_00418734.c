/*
 * FUN_00418734 at 00418734
 * undefined __register FUN_00418734(int * param_1, int param_2)
 * Address ranges: 00418734-00418787
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00418734(int *param_1,int param_2)

{
  tagPOINT local_10;
  
  if (param_2 != param_1[1]) {
    if (param_1[1] != 0) {
      FUN_004186d4((int)param_1);
      FUN_004185fc(param_1,&local_10);
      param_1[6] = local_10.x;
      param_1[7] = local_10.y;
      param_1[1] = 0;
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    }
    if (param_2 != 0) {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
      param_1[1] = param_2;
      FUN_00418620(param_1,param_1 + 6);
    }
  }
  return;
}

