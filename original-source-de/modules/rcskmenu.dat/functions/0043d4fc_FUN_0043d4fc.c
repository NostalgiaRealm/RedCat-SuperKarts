/*
 * FUN_0043d4fc at 0043d4fc
 * undefined FUN_0043d4fc(void)
 * Address ranges: 0043d4fc-0043d55a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043d4fc(undefined4 param_1,undefined4 param_2,undefined **param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar1;
  undefined **ppuStack_8;
  
  bVar1 = _DAT_0047d7d4 == 0;
  _DAT_0047d7d4 = _DAT_0047d7d4 + -1;
  if (bVar1) {
    ppuStack_8 = param_3;
    FUN_0040393c((int *)&DAT_0043d3f8);
    ppuStack_8 = &PTR_FUN_004376f0;
    FUN_0040ef30(&ppuStack_8,0);
    DAT_0047d7d8 = FUN_00402e7c((int *)&DAT_0040df28,'\x01',extraout_ECX);
    DAT_0047d7cc = FUN_00402e7c((int *)&PTR_FUN_0043815c,'\x01',extraout_ECX_00);
    DAT_0047d7d0 = FUN_0041e8ac((int *)&PTR_FUN_004381c8,'\x01',extraout_ECX_01);
  }
  return;
}

