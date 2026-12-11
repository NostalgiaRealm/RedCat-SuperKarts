/*
 * FUN_0043b9ec at 0043b9ec
 * undefined1 __register FUN_0043b9ec(int param_1, char param_2)
 * Address ranges: 0043b9ec-0043bb26
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_0043b9ec(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_18;
  int local_14;
  
  local_18 = 0;
  if ((param_2 != '\0') ||
     (((*(byte *)(param_1 + 0x20) & 0x10) == 0 && (cVar1 = FUN_0043bb64(param_1), cVar1 != '\0'))))
  {
    local_14 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar2 = FUN_0043aa00(param_1);
    iVar3 = local_14;
    if (-1 < iVar2 + -1) {
      do {
        iVar3 = FUN_0043aa10(param_1,iVar4);
        if (*(char *)(iVar3 + 0x32) != '\0') {
          iVar3 = FUN_0043aa10(param_1,iVar4);
          cVar1 = FUN_0043b9c8(iVar3);
          iVar3 = iVar4;
          if (cVar1 == '\0') break;
          iVar3 = FUN_0043aa10(param_1,iVar4);
          *(undefined1 *)(iVar3 + 0x32) = 0;
          local_18 = 1;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
        iVar3 = local_14;
      } while (iVar2 != 0);
    }
    local_14 = iVar3;
    iVar4 = FUN_0043aa00(param_1);
    if (local_14 <= iVar4 + -1) {
      iVar3 = ((iVar4 + -1) - local_14) + 1;
      iVar4 = local_14;
      do {
        iVar2 = FUN_0043aa10(param_1,iVar4);
        cVar1 = FUN_0043b9c8(iVar2);
        if (cVar1 == '\0') {
          iVar2 = FUN_0043aa10(param_1,iVar4);
          if (*(char *)(iVar2 + 0x32) != '\0') {
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + 0x32) = 1;
              local_18 = 1;
            }
            iVar5 = 0;
            local_14 = iVar4;
          }
        }
        else {
          if (iVar5 != 0) {
            *(undefined1 *)(iVar5 + 0x32) = 0;
            local_18 = 1;
          }
          iVar5 = FUN_0043aa10(param_1,iVar4);
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar4 = FUN_0043aa00(param_1);
    iVar4 = iVar4 + -1;
    if (local_14 - iVar4 == 0 || local_14 < iVar4) {
      iVar3 = (local_14 - iVar4) + -1;
      do {
        iVar2 = FUN_0043aa10(param_1,iVar4);
        if (*(char *)(iVar2 + 0x32) != '\0') {
          iVar2 = FUN_0043aa10(param_1,iVar4);
          cVar1 = FUN_0043b9c8(iVar2);
          if (cVar1 == '\0') {
            return local_18;
          }
          iVar2 = FUN_0043aa10(param_1,iVar4);
          *(undefined1 *)(iVar2 + 0x32) = 0;
          local_18 = 1;
        }
        iVar4 = iVar4 + -1;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0);
    }
  }
  return local_18;
}

