/*
 * FUN_00466e70 at 00466e70
 * undefined __register FUN_00466e70(int param_1, char param_2)
 * Address ranges: 00466e70-00466eb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00466e70(int param_1,char param_2)

{
  WPARAM WVar1;
  
  if (param_2 != *(char *)(param_1 + 0x1f9)) {
    if (param_2 == '\0') {
      WVar1 = FUN_00466cec(param_1);
      *(undefined1 *)(param_1 + 0x1f9) = 0;
      FUN_0046724c(*(int **)(param_1 + 500),param_1,WVar1);
    }
    else {
      *(undefined1 *)(param_1 + 0x1f9) = 1;
      FUN_00467564(*(int **)(param_1 + 500),param_1);
    }
  }
  return;
}

