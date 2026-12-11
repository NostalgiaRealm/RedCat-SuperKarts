/*
 * FUN_0047884c at 0047884c
 * undefined FUN_0047884c(void)
 * Address ranges: 0047884c-00478981
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004783b8 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004783b8 (masked byte match, German edition seed) */

void FUN_0047884c(int param_1)

{
  undefined1 uVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  uint *puStack_c;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  puStack_14 = &stack0xfffffffc;
  puStack_c = (uint *)0x0;
  puStack_18 = &LAB_00478982;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_004789b0(param_1);
  FUN_00478c2c();
  FUN_00458484(*(int *)(*(int *)PTR_DAT_0047c678 + 0x90),(undefined2 *)&uStack_6,
               *(int *)(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80) + 0x14));
  *(undefined1 *)(param_1 + 0x390) = uStack_6;
  *(undefined1 *)(param_1 + 0x391) = uStack_5;
  uVar1 = FUN_0045aa10(*(int *)(*(int *)PTR_DAT_0047c678 + 0x80));
  *(undefined1 *)(param_1 + 0x392) = uVar1;
  FUN_0042a890(*(int *)(param_1 + 0x2f4),
               *(uint **)(PTR_PTR_0047c910 + (uint)*(byte *)(param_1 + 0x390) * 4));
  FUN_0042a890(*(int *)(param_1 + 0x2f8),
               *(uint **)(PTR_PTR_0047c8f4 + (uint)*(byte *)(param_1 + 0x391) * 4));
  FUN_00478dec(param_1);
  FUN_004790cc(param_1);
  FUN_0045cf54(*(int *)(*(int *)PTR_DAT_0047c678 + 0x7c),1);
  FUN_00479314(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_1 + 0x390)),
               (int *)&puStack_c);
  FUN_0042a890(*(int *)(param_1 + 0x38c),puStack_c);
  FUN_00478f48(param_1,(uint)*(byte *)(param_1 + 0x390));
  FUN_0045b6b4((&DAT_0047c5ac)
               [(uint)*(byte *)(param_1 + 0x391) + (uint)*(byte *)(param_1 + 0x390) * 5]);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &LAB_00478989;
  puStack_18 = (undefined1 *)0x478981;
  FUN_00403b50((int *)&puStack_c);
  return;
}

