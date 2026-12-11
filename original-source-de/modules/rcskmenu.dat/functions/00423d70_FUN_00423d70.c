/*
 * FUN_00423d70 at 00423d70
 * undefined FUN_00423d70(void)
 * Address ranges: 00423d70-00423ddd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00423ec0 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00423ec0 (masked byte match, German edition seed) */

void FUN_00423d70(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint *puVar2;
  uint auStack_98 [35];
  
  if (((PTR_DAT_0047c9e0[8] == '\0') || (*(int *)PTR_DAT_0047c9dc == 2)) ||
     ((*(byte *)((int)param_2 + 5) & 8) == 0)) {
    FUN_0042dcc0(param_1,param_2);
  }
  else {
    puVar2 = auStack_98;
    for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    auStack_98[1] = auStack_98[1] & 0xfffff7ff;
    FUN_0042dcc0(param_1,auStack_98);
    if (*(HWND *)(param_1 + 0x14c) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x14c),0xcf,1,0);
    }
  }
  return;
}

