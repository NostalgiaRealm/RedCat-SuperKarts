/*
 * FUN_00436820 at 00436820
 * undefined __register FUN_00436820(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 00436820-0043686b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00436820(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  
  bVar1 = FUN_004361f0((int)param_1);
  if (bVar1) {
    (**(code **)(*param_1 + 0x30))
              (param_1,param_5,param_2,
               CONCAT31((int3)((*(uint *)(&DAT_0047b7e4 + (uint)*(byte *)(param_1 + 0xd) * 4) |
                               *(uint *)(&DAT_0047b7f4 + (uint)*(byte *)((int)param_1 + 0x37) * 4))
                              >> 8),param_4),
               *(uint *)(&DAT_0047b7e4 + (uint)*(byte *)(param_1 + 0xd) * 4) |
               *(uint *)(&DAT_0047b7f4 + (uint)*(byte *)((int)param_1 + 0x37) * 4),param_6,param_3);
  }
  return;
}

