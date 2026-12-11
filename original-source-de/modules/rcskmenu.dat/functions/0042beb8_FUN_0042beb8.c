/*
 * FUN_0042beb8 at 0042beb8
 * undefined __register FUN_0042beb8(int * param_1, int param_2, undefined1 param_3)
 * Address ranges: 0042beb8-0042bef1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042beb8(int *param_1,int param_2,undefined1 param_3)

{
  byte bVar1;
  undefined3 extraout_var;
  undefined4 extraout_EDX;
  
  if ((*(byte *)((int)param_1 + 0x41) & 0x10) == 0) {
    bVar1 = FUN_0043ff60(CONCAT22(*(short *)(param_2 + 10) >> 0xf,*(undefined2 *)(param_2 + 4)));
    FUN_00403088(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),param_3),
                 CONCAT31(extraout_var,bVar1));
  }
  return;
}

