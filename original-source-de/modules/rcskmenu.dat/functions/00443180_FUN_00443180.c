/*
 * FUN_00443180 at 00443180
 * undefined4 __register FUN_00443180(int param_1)
 * Address ranges: 00443180-00443195
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_00443180(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80000005;
  if (*(char *)(param_1 + 0x217) == '\x02') {
    uVar1 = 0x8000000c;
  }
  return uVar1;
}

