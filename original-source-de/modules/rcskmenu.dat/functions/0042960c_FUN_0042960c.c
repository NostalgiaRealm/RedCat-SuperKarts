/*
 * FUN_0042960c at 0042960c
 * undefined __register FUN_0042960c(int param_1)
 * Address ranges: 0042960c-00429634
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042960c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = FUN_0042ae40(*(int *)(param_1 + 0x58));
    if ((char)uVar1 == '\0') {
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xffffff7f;
    }
    else {
      *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 0x80;
    }
  }
  return;
}

