/*
 * FUN_004371d8 at 004371d8
 * undefined FUN_004371d8(void)
 * Address ranges: 004371d8-0043725e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0043485c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0043485c (masked byte match, German edition seed) */

void FUN_004371d8(int *param_1,int *param_2)

{
  char cVar1;
  int iStack_1c;
  int iStack_18;
  char cStack_14;
  undefined4 uStack_10;
  
  FUN_00436390(param_1);
  uStack_10 = FUN_00411894(param_2);
  (**(code **)(*param_2 + 4))(param_2,&iStack_1c,4);
  (**(code **)(*param_2 + 4))(param_2,&iStack_18,4);
  cVar1 = (char)iStack_1c;
  cStack_14 = (char)((uint)iStack_1c >> 8);
  FUN_004118a4(param_2,uStack_10);
  if (((iStack_1c == iStack_18) || (cVar1 != 'I')) || (cStack_14 != 'L')) {
    FUN_00436ec4(param_1,param_2);
  }
  else {
    FUN_00437154(param_1,(int)param_2);
  }
  return;
}

