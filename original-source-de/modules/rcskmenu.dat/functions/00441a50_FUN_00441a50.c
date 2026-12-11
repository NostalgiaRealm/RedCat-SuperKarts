/*
 * FUN_00441a50 at 00441a50
 * undefined __register FUN_00441a50(int * param_1, undefined4 param_2, undefined1 * param_3)
 * Address ranges: 00441a50-00441a90;00441aa8-00441ac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00441a50(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(short *)((int)param_1 + 0x2ba) != 0) {
    puStack_1c = &LAB_00441a91;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (*(code *)param_1[0xae])(param_1[0xaf],param_1);
    *in_FS_OFFSET = uStack_20;
    param_3 = puStack_18;
    param_2 = uStack_20;
  }
  if ((*(byte *)(param_1 + 0xb3) & 2) != 0) {
    puStack_18 = (undefined1 *)0x441abe;
    FUN_004423a8(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  }
  return;
}

