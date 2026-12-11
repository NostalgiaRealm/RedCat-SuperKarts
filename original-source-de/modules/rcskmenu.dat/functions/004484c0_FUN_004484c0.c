/*
 * FUN_004484c0 at 004484c0
 * undefined __register FUN_004484c0(int param_1)
 * Address ranges: 004484c0-004484db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004484c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041dea4(*(int *)(param_1 + 0x88));
  if (iVar1 == 0) {
    LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
  }
  return;
}

