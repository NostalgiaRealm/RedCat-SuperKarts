/*
 * FUN_0044c690 at 0044c690
 * undefined __register FUN_0044c690(uint * param_1, byte param_2, ushort param_3, undefined4 * param_4, int param_5, int param_6, int param_7)
 * Address ranges: 0044c690-0044c72f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044c690(uint *param_1,byte param_2,ushort param_3,undefined4 *param_4,int param_5,
                 int param_6,int param_7)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x44c6b1;
  piVar1 = (int *)FUN_0044c0fc(param_1,param_2,param_3);
  puStack_20 = &LAB_0044c730;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piVar1[0x54] = param_7;
  puStack_1c = &stack0xfffffffc;
  FUN_00403ba4(piVar1 + 0x89,param_4);
  if (-1 < param_6) {
    FUN_0042a080(piVar1,param_6);
  }
  if (-1 < param_5) {
    FUN_0042a0a0(piVar1,param_5);
  }
  if ((param_5 < 0) && (param_6 < 0)) {
    FUN_00443104((int)piVar1,'\x04');
  }
  (**(code **)(*piVar1 + 0xd8))();
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &LAB_0044c737;
  puStack_20 = (undefined1 *)0x44c72f;
  FUN_00402eac(piVar1);
  return;
}

