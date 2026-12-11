/*
 * FUN_00445770 at 00445770
 * undefined FUN_00445770(void)
 * Address ranges: 00445770-004457df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042ef80 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042ef80 (masked byte match, German edition seed) */

void FUN_00445770(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EBP;
  
  FUN_00446e20(DAT_0047d7e0,0);
  FUN_0043fbd8(*(undefined4 **)(unaff_EBP + -0xc));
  if ((int)(*(undefined4 **)(DAT_0047d7e0 + 0x70))[2] < 1) {
    *(undefined4 *)(DAT_0047d7e0 + 0x6c) = 0;
  }
  else {
    iVar2 = FUN_0040f6a8(*(undefined4 **)(DAT_0047d7e0 + 0x70));
    *(int *)(DAT_0047d7e0 + 0x6c) = iVar2;
    FUN_0040f848(*(int **)(DAT_0047d7e0 + 0x70),iVar2);
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SetActiveWindow(*(HWND *)(unaff_EBP + -0x1c));
  }
  DAT_0047b8f0 = *(undefined4 *)(unaff_EBP + -0x10);
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2cc);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}

