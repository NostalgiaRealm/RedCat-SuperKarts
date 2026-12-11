/*
 * FUN_004516a8 at 004516a8
 * int * __register FUN_004516a8(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 004516a8-004516d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_004516a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_0047d8f8 == (int *)0x0) {
    DAT_0047d8f8 = FUN_004507e8((int *)&PTR_FUN_004501c8,'\x01',param_3);
    FUN_0041ba70((int)DAT_0047d8f8);
  }
  return DAT_0047d8f8;
}

