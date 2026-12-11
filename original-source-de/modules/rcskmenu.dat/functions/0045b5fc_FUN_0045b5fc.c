/*
 * FUN_0045b5fc at 0045b5fc
 * undefined __register FUN_0045b5fc(byte param_1, byte param_2)
 * Address ranges: 0045b5fc-0045b6a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045b5fc(byte param_1,byte param_2)

{
  int iVar1;
  LPCSTR pCVar2;
  undefined4 *in_FS_OFFSET;
  UINT UVar3;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  int local_10;
  undefined4 *local_c;
  undefined4 uStack_8;
  
  puStack_18 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  uStack_8 = (uint)param_2 << 0x18;
  puStack_1c = &LAB_0045b6a5;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004576dc(*(int *)(DAT_0047e188 + 0x9c),param_1,(int *)&local_c);
  iVar1 = FUN_00403dd0((int)local_c);
  if (iVar1 < 1) {
    uStack_8._0_3_ = CONCAT12(1,(undefined2)uStack_8);
  }
  else {
    FUN_004576f8(local_c,&local_10);
    FUN_00403be8((int *)&local_c,local_10);
    iVar1 = FUN_00403dd0((int)local_c);
    if (0 < iVar1) {
      if (uStack_8._3_1_ == '\0') {
        UVar3 = 3;
        pCVar2 = FUN_00403f94((undefined *)local_c);
        sndPlaySoundA(pCVar2,UVar3);
      }
      else {
        UVar3 = 2;
        pCVar2 = FUN_00403f94((undefined *)local_c);
        sndPlaySoundA(pCVar2,UVar3);
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &LAB_0045b6ac;
  puStack_1c = (undefined1 *)0x45b6a4;
  FUN_00403b74(&local_10,2);
  return;
}

