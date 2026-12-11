/*
 * FUN_004736d4 at 004736d4
 * undefined __register FUN_004736d4(void)
 * Address ranges: 004736d4-00473711
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004736d4(void)

{
  int iVar1;
  
  iVar1 = FUN_00402b74(2);
  FUN_0045b560(*(byte *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x22),
               (&DAT_0047c4fc)
               [iVar1 + (uint)*(byte *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x24) * 2]);
  return;
}

