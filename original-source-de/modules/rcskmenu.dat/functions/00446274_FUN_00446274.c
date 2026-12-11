/*
 * FUN_00446274 at 00446274
 * undefined __register FUN_00446274(int * param_1)
 * Address ranges: 00446274-004462a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00446274(int *param_1)

{
  FUN_0040bf7c(*(int *)PTR_DAT_0047c9b8);
  FUN_00414a28((int)param_1);
  FUN_00412378((int)param_1,(char *)0x0);
  if ((char)param_1[0x12] == '\0') {
    (**(code **)(*param_1 + 0x34))();
  }
  return;
}

