/*
 * FUN_00454f14 at 00454f14
 * int * __register FUN_00454f14(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 00454f14-00454f33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_00454f14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_0047d920 == (int *)0x0) {
    DAT_0047d920 = FUN_00454ea0((int *)&DAT_00454e90,'\x01',param_3);
  }
  return DAT_0047d920;
}

