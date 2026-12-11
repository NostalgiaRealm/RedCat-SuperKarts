/*
 * FUN_00432158 at 00432158
 * bool __register FUN_00432158(int param_1, HWND param_2, int param_3, int param_4)
 * Address ranges: 00432158-004321b8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_00432158(int param_1,HWND param_2,int param_3,int param_4)

{
  bool bVar1;
  BOOL BVar2;
  bool bVar3;
  int local_10;
  int local_c;
  int local_8;
  
  bVar3 = false;
  local_8 = param_3;
  bVar1 = FUN_004361f0(param_1);
  if ((bVar1) && (param_2 != *(HWND *)(param_1 + 100))) {
    FUN_004321bc(param_1);
    *(HWND *)(param_1 + 100) = param_2;
    FUN_00431f8c(param_2,local_8,param_4,&local_10);
    BVar2 = ImageList_DragEnter(*(HWND *)(param_1 + 100),local_10,local_c);
    bVar3 = BVar2 != 0;
  }
  return bVar3;
}

