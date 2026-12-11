/*
 * FUN_0042f808 at 0042f808
 * undefined __register FUN_0042f808(int * param_1, int param_2)
 * Address ranges: 0042f808-0042f863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042f808(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  int aiStack_14 [2];
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  FUN_00406c20(*(undefined4 *)(param_2 + 8),aiStack_14);
  cVar1 = FUN_00403088(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_2 + 4)
                                       ),(int)*(short *)(param_2 + 6));
  if (cVar1 == '\0') {
    if (param_1[9] != 0) {
      uVar2 = FUN_0042b804(param_1[9],0xb043,*(undefined4 *)(param_2 + 4),
                           *(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 0xc) = uVar2;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  return;
}

