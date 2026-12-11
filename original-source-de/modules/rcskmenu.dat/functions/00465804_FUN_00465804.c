/*
 * FUN_00465804 at 00465804
 * bool __register FUN_00465804(void)
 * Address ranges: 00465804-0046582e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00465804(void)

{
  int iVar1;
  
  iVar1 = FUN_0041ea00();
  if (iVar1 == 0) {
    InitCommonControls();
  }
  return iVar1 != 0;
}

