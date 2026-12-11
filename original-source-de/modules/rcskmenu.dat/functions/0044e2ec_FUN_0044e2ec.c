/*
 * FUN_0044e2ec at 0044e2ec
 * int * __register FUN_0044e2ec(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 0044e2ec-0044e30b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_0044e2ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_0047bbf8 == (int *)0x0) {
    DAT_0047bbf8 = FUN_0044e150((int *)&DAT_0044e020,'\x01',param_3);
  }
  return DAT_0047bbf8;
}

