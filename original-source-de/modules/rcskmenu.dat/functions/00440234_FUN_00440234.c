/*
 * FUN_00440234 at 00440234
 * undefined __register FUN_00440234(int param_1)
 * Address ranges: 00440234-0044026a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00440234(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = FUN_004403ec(param_1);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_0042ae70(*(int *)(param_1 + 4));
      if ((char)uVar1 == '\0') {
        FUN_0044093c(param_1,0);
      }
      else {
        FUN_0044093c(param_1,*(int *)(param_1 + 0x10));
      }
    }
  }
  return;
}

