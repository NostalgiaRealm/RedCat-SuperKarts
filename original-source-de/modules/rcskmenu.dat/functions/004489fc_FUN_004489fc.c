/*
 * FUN_004489fc at 004489fc
 * undefined __register FUN_004489fc(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 004489fc-00448a56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004489fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 0x94) == '\0') {
    if (*(HWND *)(param_1 + 0x24) != (HWND)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x24),0xb020,0,(LPARAM)&param_4);
    }
  }
  else {
    FUN_0040f690(*(undefined4 **)(param_1 + 0x98));
    puVar1 = (undefined4 *)FUN_00402714(8);
    *puVar1 = param_4;
    puVar1[1] = param_5;
    FUN_0040f504(*(int **)(param_1 + 0x98),(int)puVar1);
  }
  return;
}

