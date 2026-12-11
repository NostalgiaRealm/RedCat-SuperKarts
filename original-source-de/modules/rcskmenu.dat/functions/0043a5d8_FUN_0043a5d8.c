/*
 * FUN_0043a5d8 at 0043a5d8
 * undefined4 __register FUN_0043a5d8(int param_1)
 * Address ranges: 0043a5d8-0043a605
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_0043a5d8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x58); (iVar1 != 0 && (*(int *)(iVar1 + 0x70) == 0));
      iVar1 = *(int *)(iVar1 + 0x58)) {
  }
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_0043af70(param_1);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x3c);
    }
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x70);
  }
  return uVar2;
}

