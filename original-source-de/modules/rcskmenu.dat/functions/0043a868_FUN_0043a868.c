/*
 * FUN_0043a868 at 0043a868
 * undefined __register FUN_0043a868(int * param_1, uint * param_2)
 * Address ranges: 0043a868-0043a88f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043a868(int *param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00403ee0((uint *)param_1[9],param_2);
  if (!(bool)in_ZF) {
    FUN_00403ba4(param_1 + 9,param_2);
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}

