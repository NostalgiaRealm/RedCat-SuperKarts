/*
 * FUN_00447678 at 00447678
 * bool __register FUN_00447678(void)
 * Address ranges: 00447678-004476a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00447678(void)

{
  BOOL BVar1;
  undefined4 local_8;
  int local_4;
  
  local_8 = 8;
  BVar1 = SystemParametersInfoA(0x48,8,&local_8,0);
  if (BVar1 != 0) {
    return local_4 != 0;
  }
  return false;
}

