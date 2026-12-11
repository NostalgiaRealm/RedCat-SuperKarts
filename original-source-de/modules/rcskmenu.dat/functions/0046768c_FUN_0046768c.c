/*
 * FUN_0046768c at 0046768c
 * undefined __register FUN_0046768c(int * param_1, int * param_2)
 * Address ranges: 0046768c-004676d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0046768c(int *param_1,int *param_2)

{
  WPARAM WVar1;
  
  if ((param_2 == (int *)0x0) || (param_1 == (int *)param_2[0x7d])) {
    FUN_00467148(param_1,param_2);
    if (param_2 == (int *)0x0) {
      FUN_00466588(param_1,0xffffffff);
    }
    else if (param_2 == (int *)param_1[0x91]) {
      WVar1 = FUN_00466cec((int)param_2);
      FUN_00466588(param_1,WVar1);
    }
  }
  return;
}

