/*
 * FUN_0041a4d4 at 0041a4d4
 * int * __register FUN_0041a4d4(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 0041a4d4-0041a4f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_0041a4d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_0047b5d4 == (int *)0x0) {
    DAT_0047b5d4 = FUN_0041a358((int *)&DAT_0041a344,'\x01',param_3);
  }
  return DAT_0047b5d4;
}

