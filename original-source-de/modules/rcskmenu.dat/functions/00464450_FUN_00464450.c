/*
 * FUN_00464450 at 00464450
 * undefined __register FUN_00464450(int * param_1, char param_2)
 * Address ranges: 00464450-00464483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00464450(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x84]) {
    *(char *)(param_1 + 0x84) = param_2;
    if (param_2 != '\0') {
      FUN_00464484(param_1);
    }
    FUN_00430b64((int)param_1,(char)param_1[0x84]);
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}

