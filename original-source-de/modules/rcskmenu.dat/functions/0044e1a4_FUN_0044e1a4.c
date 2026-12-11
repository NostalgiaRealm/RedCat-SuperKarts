/*
 * FUN_0044e1a4 at 0044e1a4
 * undefined FUN_0044e1a4(void)
 * Address ranges: 0044e1a4-0044e256
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0044e1a4(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  char *pcStack_130;
  undefined4 uStack_120;
  undefined1 *puStack_11c;
  undefined1 *puStack_118;
  byte abStack_10c [256];
  int iStack_c;
  int iStack_8;
  
  iStack_8 = 0;
  iStack_c = 0;
  puStack_118 = (undefined1 *)0x44e1bc;
  piVar1 = FUN_0040320c(param_1,param_2);
  puStack_11c = &LAB_0044e257;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  puStack_118 = &stack0xfffffffc;
  if (((char)piVar1[1] == '\0') && (puStack_118 = &stack0xfffffffc, piVar1 == DAT_0047bbf8)) {
    puStack_118 = &stack0xfffffffc;
    FUN_00402df8(*piVar1,abStack_10c);
    FUN_00403d74(&iStack_c,abStack_10c);
    pcStack_130 = ": Use class procedure Finalize instead of Destroy";
    FUN_00403e90(&iStack_8,4);
    FUN_00403b34(iStack_8);
  }
  FUN_0040bfec(piVar1 + 2);
  FUN_0044dea4(piVar1,extraout_DL & 0xfc);
  *in_FS_OFFSET = pcStack_130;
  FUN_00403b74(&iStack_c,2);
  return;
}

