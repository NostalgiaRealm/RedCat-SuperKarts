/*
 * FUN_0044312c at 0044312c
 * undefined __register FUN_0044312c(int param_1, char param_2)
 * Address ranges: 0044312c-00443159
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044312c(int param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = FUN_00443120(param_1);
  if (((bool)param_2 != bVar1) && (*(undefined4 *)(param_1 + 0x244) = 0, param_2 != '\0')) {
    *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(DAT_0047d7e0 + 0x34);
  }
  return;
}

