/*
 * FUN_00438a88 at 00438a88
 * undefined FUN_00438a88(void)
 * Address ranges: 00438a88-00438aa5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00438a88(int *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3c))();
  if (cVar1 != '\0') {
    FUN_0043aa48((int *)param_1[6],param_2);
  }
  return;
}

