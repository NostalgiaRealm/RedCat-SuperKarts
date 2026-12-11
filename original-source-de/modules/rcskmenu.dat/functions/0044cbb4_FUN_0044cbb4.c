/*
 * FUN_0044cbb4 at 0044cbb4
 * undefined __register FUN_0044cbb4(int param_1)
 * Address ranges: 0044cbb4-0044cbd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044cbb4(int param_1)

{
  while (*(int *)(param_1 + 0xc) != 0) {
    FUN_0044cef4(param_1);
  }
  if (*(HGLOBAL *)(param_1 + 8) != (HGLOBAL)0x0) {
    FreeResource(*(HGLOBAL *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

