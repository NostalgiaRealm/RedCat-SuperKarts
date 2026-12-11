/*
 * FUN_004630cc at 004630cc
 * undefined __register FUN_004630cc(int * param_1)
 * Address ranges: 004630cc-004630fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004630cc(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    FUN_0046443c(param_1);
    if (*(short *)((int)param_1 + 0x10a) != 0) {
      (*(code *)param_1[0x42])(param_1[0x43],param_1);
    }
  }
  return;
}

