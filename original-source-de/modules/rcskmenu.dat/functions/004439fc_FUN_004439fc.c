/*
 * FUN_004439fc at 004439fc
 * undefined FUN_004439fc(void)
 * Address ranges: 004439fc-00443a3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0042d20c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0042d20c (masked byte match, German edition seed) */

void FUN_004439fc(int *param_1)

{
  WPARAM wParam;
  LPARAM lParam;
  
  if ((*(byte *)(param_1 + 0xb3) & 0x10) == 0) {
    FUN_0042dd5c((int)param_1);
  }
  else {
    lParam = 0;
    wParam = FUN_00430938(param_1);
    SendMessageA(*(HWND *)(*(int *)(DAT_0047d7dc + 0x38) + 0x23c),0x221,wParam,lParam);
  }
  param_1[0x8f] = 0;
  return;
}

