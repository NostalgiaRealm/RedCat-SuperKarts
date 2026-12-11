/*
 * FUN_00416ac0 at 00416ac0
 * undefined __register FUN_00416ac0(int param_1)
 * Address ranges: 00416ac0-00416b1e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00416ac0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x416ad1;
  FUN_00416830(param_1);
  puStack_18 = &LAB_00416b1f;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (((HGDIOBJ)puVar1[2] != (HGDIOBJ)0x0) && ((int)puVar1[5] < 0)) {
      DeleteObject((HGDIOBJ)puVar1[2]);
      puVar1[2] = 0;
    }
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00416b26;
  puStack_18 = (undefined1 *)0x416b1e;
  FUN_0041683c(param_1);
  return;
}

