/*
 * FUN_0044c768 at 0044c768
 * undefined FUN_0044c768(void)
 * Address ranges: 0044c768-0044c7c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0044c780 (masked byte match, German edition seed)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Identified by the Dutch counterpart FUN_0044c780 (masked byte match, German edition seed) */

void FUN_0044c768(void)

{
  byte *lpString;
  undefined4 uVar1;
  byte abStack_30 [32];
  undefined4 uStack_10;
  undefined1 uStack_c;
  DWORD DStack_8;
  undefined1 uStack_4;
  
  _DAT_0047d824 = RegisterWindowMessageA("commdlg_help");
  _DAT_0047d828 = RegisterWindowMessageA("commdlg_FindReplace");
  uVar1 = 1;
  uStack_10 = DAT_0047d4dc;
  uStack_c = 0;
  DStack_8 = GetCurrentThreadId();
  uStack_4 = 0;
  lpString = FUN_004089f4(abStack_30,(byte *)"WndProcPtr%.8X%.8X",&uStack_10,uVar1);
  _DAT_0047ba38 = GlobalAddAtomA((LPCSTR)lpString);
  return;
}

