/*
 * FUN_0042cc68 at 0042cc68
 * undefined __register FUN_0042cc68(int * param_1, int * param_2)
 * Address ranges: 0042cc68-0042cca7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042cc68(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x42cc7a;
  FUN_0042d408((int)param_1);
  puStack_14 = &LAB_0042cca8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_00429da0(param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &LAB_0042ccaf;
  puStack_14 = (undefined1 *)0x42cca7;
  FUN_0042d410((int)param_1);
  return;
}

