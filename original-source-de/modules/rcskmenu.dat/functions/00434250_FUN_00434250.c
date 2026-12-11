/*
 * FUN_00434250 at 00434250
 * undefined __register FUN_00434250(int param_1)
 * Address ranges: 00434250-00434275
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00434250(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = FUN_0042f230(*(int *)(param_1 + 0x14));
    if (0 < iVar1) {
      FUN_00432b44(param_1,0,extraout_ECX);
    }
  }
  return;
}

