/*
 * FUN_0043af7c at 0043af7c
 * undefined __register FUN_0043af7c(int * param_1, char param_2)
 * Address ranges: 0043af7c-0043afa4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0043af7c(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x31)) {
    *(char *)((int)param_1 + 0x31) = param_2;
    if (((char)param_1[0xb] != '\0') && (*(char *)((int)param_1 + 0x31) != '\0')) {
      FUN_0043a890((int)param_1);
    }
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}

