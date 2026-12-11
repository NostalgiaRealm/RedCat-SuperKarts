/*
 * FUN_00463f6c at 00463f6c
 * undefined FUN_00463f6c(void)
 * Address ranges: 00463f6c-0046408b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00463f6c(int *param_1)

{
  char cVar1;
  HWND hWndLock;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  RECT RStack_1c;
  
  hWndLock = (HWND)FUN_004186b4((int *)param_1[0x83]);
  LockWindowUpdate(hWndLock);
  cVar1 = FUN_00403088(param_1,extraout_EDX,extraout_ECX);
  if ((cVar1 != '\0') && ((char)param_1[0x84] == '\0')) {
    *(undefined1 *)(param_1 + 0x84) = 1;
    FUN_00430b64((int)param_1,'\x01');
    FUN_00464484(param_1);
  }
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    FUN_00417bc0(*(int **)(param_1[0x83] + 0x14),param_1[0x18]);
    (**(code **)(*param_1 + 0x40))(param_1,&RStack_1c);
    FUN_00418258((int *)param_1[0x83],&RStack_1c);
  }
  if (*(char *)((int)param_1 + 0x213) == '\0') {
    FUN_00417bc0(*(int **)(param_1[0x83] + 0x14),param_1[0x18]);
    (**(code **)(*param_1 + 0x40))(param_1,&RStack_1c);
    FUN_00418258((int *)param_1[0x83],&RStack_1c);
  }
  else {
    FUN_0040ebe8(param_1[0xc],param_1[0xd],param_1[0xc] + param_1[0xe],&RStack_1c.left,
                 param_1[0xd] + param_1[0xf]);
    FUN_0044e888((int *)param_1[9],&RStack_1c.left,'\0');
    (**(code **)(*(int *)param_1[9] + 0x80))();
  }
  FUN_00463144(param_1);
  FUN_004642b4(param_1);
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    cVar1 = FUN_00403088(param_1,extraout_EDX_00,extraout_ECX_00);
    if ((cVar1 != '\0') && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
      FUN_00464378(param_1);
    }
  }
  LockWindowUpdate((HWND)0x0);
  return;
}

