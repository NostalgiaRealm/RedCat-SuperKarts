/*
 * FUN_0042a910 at 0042a910
 * undefined __register FUN_0042a910(int param_1)
 * Address ranges: 0042a910-0042a94b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a910(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  iVar1 = FUN_004175d0(*(int *)(param_1 + 0x58));
  if (iVar1 != *(int *)(param_1 + 0x74)) {
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x10;
    uVar2 = FUN_004175d0(*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x74) = uVar2;
  }
  FUN_0042b804(param_1,0xb00e,0,0);
  return;
}

