/*
 * FUN_0042a460 at 0042a460
 * undefined __register FUN_0042a460(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 0042a460-0042a4c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042a460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(param_1 + 0x90) != 0) && (DAT_0047d768 == 0)) &&
     ((*(ushort *)(param_1 + 0x20) & 9) == 0)) {
    local_c = param_4;
    local_14 = param_2;
    local_10 = param_3;
    local_8 = param_3;
    FUN_0042b804(*(int *)(param_1 + 0x90),0xb042,param_1,&local_14);
  }
  return;
}

