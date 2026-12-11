/*
 * FUN_00438b50 at 00438b50
 * undefined FUN_00438b50(void)
 * Address ranges: 00438b50-00438c02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_004361d4 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_004361d4 (masked byte match, German edition seed) */

void FUN_00438b50(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte extraout_DL;
  
  piVar1 = FUN_0040320c(param_1,param_2);
  FUN_0043d164(DAT_0047d7d0,(int)piVar1);
  if ((int *)piVar1[0x16] != (int *)0x0) {
    FUN_0043ad50((int *)piVar1[0x16],(int)piVar1);
    piVar1[0x16] = 0;
  }
  while( true ) {
    iVar3 = FUN_0043aa00((int)piVar1);
    if (iVar3 < 1) break;
    piVar2 = (int *)FUN_0043aa10((int)piVar1,0);
    FUN_00402eac(piVar2);
  }
  if (piVar1[10] != 0) {
    FUN_00438f6c(piVar1,0);
    DestroyMenu((HMENU)piVar1[10]);
  }
  FUN_00402eac((int *)piVar1[0x14]);
  FUN_0040bfec(piVar1 + 0xe);
  FUN_0040bfec(piVar1 + 0x1b);
  if (*(ushort *)(piVar1 + 0x11) != 0) {
    FUN_0040fbd8(DAT_0047d7d8,(uint)*(ushort *)(piVar1 + 0x11),'\0');
  }
  if ((int *)piVar1[0x10] != (int *)0x0) {
    FUN_00402eac((int *)piVar1[0x10]);
  }
  FUN_004147c4(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar1);
  }
  return;
}

