/*
 * FUN_0043be14 at 0043be14
 * bool __register FUN_0043be14(int param_1)
 * Address ranges: 0043be14-0043be2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_0043be14(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0043bd74(param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))();
  }
  return piVar1 != (int *)0x0;
}

