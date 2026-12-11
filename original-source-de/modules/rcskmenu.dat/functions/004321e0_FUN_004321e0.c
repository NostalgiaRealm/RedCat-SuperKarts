/*
 * FUN_004321e0 at 004321e0
 * bool __register FUN_004321e0(int param_1, int param_2, int param_3)
 * Address ranges: 004321e0-00432222
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_004321e0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  BOOL BVar2;
  int local_14;
  int local_10;
  
  bVar1 = FUN_004361f0(param_1);
  if (bVar1) {
    FUN_00431f8c(*(HWND *)(param_1 + 100),param_2,param_3,&local_14);
    BVar2 = ImageList_DragMove(local_14,local_10);
    bVar1 = BVar2 != 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

