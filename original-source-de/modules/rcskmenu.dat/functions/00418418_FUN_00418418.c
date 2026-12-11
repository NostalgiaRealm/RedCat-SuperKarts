/*
 * FUN_00418418 at 00418418
 * undefined4 __register FUN_00418418(int * param_1)
 * Address ranges: 00418418-00418443
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00418418(int *param_1)

{
  HDC hdc;
  undefined4 uVar1;
  tagPOINT *lppoint;
  tagPOINT local_10;
  
  lppoint = &local_10;
  uVar1 = 0;
  if ((*(byte *)(param_1 + 0x15) & 0x80) != 0) {
    hdc = (HDC)FUN_004186b4(param_1);
    GetWindowOrgEx(hdc,lppoint);
    if (local_10.x != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}

