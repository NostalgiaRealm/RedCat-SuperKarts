/*
 * FUN_0042aea4 at 0042aea4
 * undefined __register FUN_0042aea4(int * param_1, char param_2, int param_3)
 * Address ranges: 0042aea4-0042af65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042aea4(int *param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  tagPOINT tStack_1c;
  LONG LStack_14;
  LONG LStack_10;
  
  uVar1 = FUN_00403024(param_1,(int)&PTR_FUN_0043e61c);
  if (((char)uVar1 != '\0') && (*(char *)((int)param_1 + 0x8b) != '\x01')) {
    piVar2 = FUN_0040ad20((int *)&DAT_0040de0c,'\x01',(undefined4 *)PTR_PTR_0047c8a4);
    FUN_00403604(piVar2);
  }
  FUN_0042b838(param_1);
  if ((DAT_0047d764 == 0) || (DAT_0047d764 == -1)) {
    DAT_0047d764 = 0;
    if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
      GetCursorPos(&tStack_1c);
      FUN_0042a404(param_1,&tStack_1c.x,&LStack_14);
      tStack_1c.x = LStack_14;
      tStack_1c.y = LStack_10;
      uVar1 = FUN_00406c34((undefined2 *)&tStack_1c);
      FUN_0042b804((int)param_1,0x202,0,uVar1);
    }
    if (param_3 < 0) {
      param_3 = *(int *)(DAT_0047d754 + 8);
    }
    if (DAT_0047d764 != -1) {
      FUN_00428de0(param_1,param_2,param_3);
    }
  }
  return;
}

