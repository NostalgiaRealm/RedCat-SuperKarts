/*
 * FUN_00430b64 at 00430b64
 * undefined __register FUN_00430b64(int param_1, char param_2)
 * Address ranges: 00430b64-00430bc0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00430b64(int param_1,char param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (param_2 != *(char *)(param_1 + 0x174)) {
    *(char *)(param_1 + 0x174) = param_2;
    bVar1 = FUN_00430c34(param_1);
    if (bVar1) {
      uVar2 = GetWindowLongA(*(HWND *)(param_1 + 0x14c),-0x10);
      uVar2 = uVar2 & 0xfffeffff;
      if (param_2 != '\0') {
        uVar2 = uVar2 | 0x10000;
      }
      SetWindowLongA(*(HWND *)(param_1 + 0x14c),-0x10,uVar2);
    }
    FUN_0042b804(param_1,0xb028,0,0);
  }
  return;
}

