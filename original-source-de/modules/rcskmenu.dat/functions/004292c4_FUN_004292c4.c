/*
 * FUN_004292c4 at 004292c4
 * int * __register FUN_004292c4(POINT * param_1, undefined4 param_2)
 * Address ranges: 004292c4-0042930a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_004292c4(POINT *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int local_18 [2];
  
  piVar1 = FUN_00429290(param_1);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    cVar4 = '\0';
    FUN_0042a404(piVar1,&param_1->x,local_18);
    piVar2 = (int *)FUN_0042e1a8((int)piVar1,local_18,param_2,cVar4);
    piVar3 = piVar1;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
    }
  }
  return piVar3;
}

