/*
 * FUN_00453d00 at 00453d00
 * undefined FUN_00453d00(void)
 * Address ranges: 00453d00-00453d98
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00453d10 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00453d10 (masked byte match, German edition seed) */

void FUN_00453d00(int *param_1)

{
  int *piVar1;
  int *piVar2;
  RECT RStack_1c;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xa8))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined1 *)((int)param_1 + 0x131));
    piVar2 = (int *)FUN_0040303c(piVar1,(int)&PTR_FUN_00450228);
    FUN_00452704(piVar2,*(char *)((int)param_1 + 0x132));
    FUN_0040303c(piVar1,(int)&PTR_FUN_00450228);
    FUN_004526ec(piVar2,param_1[0x4d]);
    (**(code **)(*param_1 + 0xa4))(param_1,&RStack_1c);
    FUN_004183dc((int *)param_1[0x48],&RStack_1c,piVar1);
  }
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    (**(code **)(*param_1 + 0x40))(param_1,&RStack_1c);
    FUN_00418224((int *)param_1[0x48],&RStack_1c);
  }
  return;
}

