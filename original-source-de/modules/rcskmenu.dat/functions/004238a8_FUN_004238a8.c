/*
 * FUN_004238a8 at 004238a8
 * undefined __register FUN_004238a8(int * param_1, char param_2)
 * Address ranges: 004238a8-004238c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004238a8(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x7d]) {
    *(char *)(param_1 + 0x7d) = param_2;
    FUN_00423ea0(param_1);
    FUN_0042dee8((int)param_1);
  }
  return;
}

