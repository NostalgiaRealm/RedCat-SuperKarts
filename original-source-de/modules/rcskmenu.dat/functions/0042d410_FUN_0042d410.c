/*
 * FUN_0042d410 at 0042d410
 * undefined __register FUN_0042d410(int param_1)
 * Address ranges: 0042d410-0042d42c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042d410(int param_1)

{
  *(short *)(param_1 + 0x120) = *(short *)(param_1 + 0x120) + -1;
  if ((*(short *)(param_1 + 0x120) == 0) && ((*(byte *)(param_1 + 0x44) & 0x10) != 0)) {
    FUN_0042d430((int *)param_1);
  }
  return;
}

