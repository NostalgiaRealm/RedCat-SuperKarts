/*
 * FUN_00424a40 at 00424a40
 * undefined FUN_00424a40(void)
 * Address ranges: 00424a40-00424b15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00424b90 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00424b90 (masked byte match, German edition seed) */

void FUN_00424a40(void)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  LPARAM lParam;
  int *unaff_ESI;
  uint *unaff_EDI;
  LONG in_stack_00000004;
  undefined4 in_stack_00000008;
  int iStack_4;
  
  if ((0xff < *unaff_EDI) && (*unaff_EDI < 0x109)) {
    iStack_4 = 0x424a57;
    piVar3 = FUN_004400ac(unaff_ESI);
    if (piVar3 != (int *)0x0) {
      iStack_4 = 0x424a6b;
      cVar2 = (**(code **)(*piVar3 + 0xdc))();
      if (cVar2 != '\0') {
        return;
      }
    }
  }
  iStack_4 = unaff_ESI[0x86];
  (**(code **)(*unaff_ESI + 0xb4))();
  uVar1 = *unaff_EDI;
  if (uVar1 == 0x30) {
    if (*PTR_DAT_0047c7a8 != '\0') {
      SendMessageA((HWND)unaff_ESI[0x82],0xd3,3,0);
    }
  }
  else if (((uVar1 == 0x201) || (uVar1 == 0x203)) && (*(char *)((int)unaff_ESI + 0x4d) == '\x01')) {
    GetCursorPos((LPPOINT)&iStack_4);
    FUN_0042a404(unaff_ESI,&iStack_4,&stack0x00000004);
    iStack_4 = in_stack_00000004;
    lParam = FUN_00406c34((undefined2 *)&iStack_4);
    SendMessageA((HWND)unaff_ESI[0x82],0x202,0,lParam);
    FUN_0042aea4(unaff_ESI,'\0',-1);
  }
  return;
}

