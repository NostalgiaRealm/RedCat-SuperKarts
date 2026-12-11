/*
 * FUN_0042bef4 at 0042bef4
 * undefined FUN_0042bef4(void)
 * Address ranges: 0042bef4-0042bf68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00440ce0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00440ce0 (masked byte match, German edition seed) */

void FUN_0042bef4(int *param_1,int param_2)

{
  POINT pt;
  BOOL BVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  LONG LStack_24;
  LONG LStack_20;
  RECT RStack_1c;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
    FUN_0042aa7c(param_1,'\0');
  }
  if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
    *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) & 0xfffd;
    FUN_00406c20(*(undefined4 *)(param_2 + 8),&LStack_24);
    (**(code **)(*param_1 + 0x40))(param_1,&RStack_1c);
    pt.y = LStack_20;
    pt.x = LStack_24;
    BVar1 = PtInRect(&RStack_1c,pt);
    if (BVar1 != 0) {
      FUN_00403088(param_1,extraout_EDX,extraout_ECX);
    }
  }
  FUN_0042beb8(param_1,param_2,0);
  return;
}

