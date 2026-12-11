/*
 * FUN_004288cc at 004288cc
 * bool __register FUN_004288cc(uint param_1)
 * Address ranges: 004288cc-00428906
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_004288cc(uint param_1)

{
  LRESULT LVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)(DAT_0047d768 + 4) != 0) {
    LVar1 = FUN_004287d4(*(HWND *)(DAT_0047d768 + 8),param_1,DAT_0047d768,
                         (undefined4 *)(DAT_0047d768 + 0xc),*(int *)(DAT_0047d768 + 4));
    bVar2 = LVar1 != 0;
  }
  return bVar2;
}

