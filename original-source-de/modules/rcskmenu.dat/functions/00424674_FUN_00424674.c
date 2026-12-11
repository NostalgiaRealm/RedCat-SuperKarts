/*
 * FUN_00424674 at 00424674
 * undefined __register FUN_00424674(int param_1, char param_2)
 * Address ranges: 00424674-004246ac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00424674(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1fa)) {
    *(char *)(param_1 + 0x1fa) = param_2;
    if (param_2 == '\x01') {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffdff;
    }
    else {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200;
    }
    FUN_0042dee8(param_1);
  }
  return;
}

