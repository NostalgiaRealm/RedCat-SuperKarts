/*
 * FUN_004320e0 at 004320e0
 * undefined __register FUN_004320e0(int param_1, short param_2)
 * Address ranges: 004320e0-004320f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004320e0(int param_1,short param_2)

{
  if ((param_2 != *(short *)(param_1 + 0x60)) &&
     (*(short *)(param_1 + 0x60) = param_2, *(char *)(param_1 + 0x62) != '\0')) {
    FUN_00431fcc(param_1);
  }
  return;
}

