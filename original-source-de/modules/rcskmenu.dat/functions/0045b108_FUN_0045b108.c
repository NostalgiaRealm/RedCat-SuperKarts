/*
 * FUN_0045b108 at 0045b108
 * undefined FUN_0045b108(void)
 * Address ranges: 0045b108-0045b229
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0045c174 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0045c174 (masked byte match, German edition seed) */

void FUN_0045b108(int *param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar2 = FUN_0040320c(param_1,param_2);
  ShowWindow((HWND)piVar2[0x2c],9);
  ShowWindow((HWND)piVar2[0x2d],9);
  if ((int *)piVar2[0x23] != (int *)0x0) {
    FUN_00402eac((int *)piVar2[0x23]);
  }
  if (piVar2[0x26] == 0) goto LAB_0045b198;
  cVar1 = FUN_0045cf50(piVar2[0x1f]);
  if (cVar1 == '\x02') {
LAB_0045b15f:
    FUN_0045790c();
  }
  else {
    cVar1 = FUN_0045cf50(piVar2[0x1f]);
    if (cVar1 == '\x04') goto LAB_0045b15f;
  }
  cVar1 = FUN_0045cf50(piVar2[0x1f]);
  if (cVar1 == '\x01') {
LAB_0045b182:
    FUN_00457b28(piVar2[0x26]);
  }
  else {
    cVar1 = FUN_0045cf50(piVar2[0x1f]);
    if (cVar1 == '\x03') goto LAB_0045b182;
  }
  FUN_00402eac((int *)piVar2[0x26]);
LAB_0045b198:
  if ((int *)piVar2[0x20] != (int *)0x0) {
    FUN_00402eac((int *)piVar2[0x20]);
  }
  if ((int *)piVar2[0x1f] != (int *)0x0) {
    FUN_00402eac((int *)piVar2[0x1f]);
  }
  if (piVar2[0x25] != 0) {
    FUN_00458050(piVar2[0x25]);
    FUN_00402eac((int *)piVar2[0x25]);
  }
  if ((int *)piVar2[0x21] != (int *)0x0) {
    FUN_00402eac((int *)piVar2[0x21]);
  }
  if ((int *)piVar2[0x22] != (int *)0x0) {
    FUN_00402eac((int *)piVar2[0x22]);
  }
  if ((int *)piVar2[0x24] != (int *)0x0) {
    FUN_00402eac((int *)piVar2[0x24]);
  }
  FUN_00402eac((int *)piVar2[0x27]);
  FUN_00402eac((int *)piVar2[0x2a]);
  FUN_004462a4(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004031fc(piVar2);
  }
  return;
}

