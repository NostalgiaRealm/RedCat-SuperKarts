/*
 * FUN_00442be8 at 00442be8
 * undefined __register FUN_00442be8(int * param_1, int param_2, int * param_3)
 * Address ranges: 00442be8-00442c3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00442be8(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  
  if (param_2 != param_1[0x24]) {
    if (param_2 != 0) {
      cVar1 = (**(code **)(*param_1 + 0x50))();
      if (cVar1 == '\0') goto LAB_00442c2d;
    }
    if (param_2 == 0) {
      *(char *)((int)param_1 + 0x211) = (char)param_1[0x9a];
    }
    else {
      *(undefined1 *)(param_1 + 0x9a) = *(undefined1 *)((int)param_1 + 0x211);
      *(undefined1 *)((int)param_1 + 0x211) = 0;
    }
  }
LAB_00442c2d:
  FUN_0042a210(param_1,param_2,param_3);
  return;
}

