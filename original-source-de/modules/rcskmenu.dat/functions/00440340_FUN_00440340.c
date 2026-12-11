/*
 * FUN_00440340 at 00440340
 * undefined __register FUN_00440340(int param_1)
 * Address ranges: 00440340-004403ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00440340(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar4;
  undefined1 *puVar5;
  
  if ((char)(*(int **)(param_1 + 4))[0x7e] != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xb4))();
    if (cVar1 == '\0') {
      FUN_00440a74(param_1,0);
    }
    else {
      iVar2 = FUN_0042d8a0(*(int *)(param_1 + 4));
      if (-1 < iVar2 + -1) {
        iVar4 = 0;
        do {
          if (*(char *)(param_1 + 0x18) == '\0') {
            puVar5 = &stack0xfffffffc;
            iVar3 = FUN_0042d864(*(int *)(param_1 + 4),iVar4);
            FUN_0044026c(iVar3,extraout_EDX,extraout_ECX,(int)puVar5);
          }
          else {
            puVar5 = &stack0xfffffffc;
            iVar3 = FUN_0042d864(*(int *)(param_1 + 4),iVar4);
            FUN_004402d8(iVar3,extraout_EDX_00,extraout_ECX_00,(int)puVar5);
          }
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      FUN_00440a74(param_1,(uint)*(ushort *)(param_1 + 0x1a));
    }
  }
  return;
}

