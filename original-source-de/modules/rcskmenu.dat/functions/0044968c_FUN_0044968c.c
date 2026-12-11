/*
 * FUN_0044968c at 0044968c
 * int __register FUN_0044968c(char * param_1, int param_2, char param_3)
 * Address ranges: 0044968c-0044969a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_0044968c(char *param_1,int param_2,char param_3)

{
  char cVar1;
  
  do {
    if (param_2 == 0) {
      return 0;
    }
    param_2 = param_2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (param_3 == cVar1);
  return param_2;
}

