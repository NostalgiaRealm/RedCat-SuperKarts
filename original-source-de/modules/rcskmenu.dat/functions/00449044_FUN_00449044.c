/*
 * FUN_00449044 at 00449044
 * undefined __register FUN_00449044(int param_1, char param_2)
 * Address ranges: 00449044-00449082
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_00449044(int param_1,char param_2)

{
  int iVar1;
  undefined3 in_register_00000009;
  
  if (param_2 != *(char *)(param_1 + 0x78)) {
    *(char *)(param_1 + 0x78) = param_2;
    if (param_2 == '\0') {
      FUN_00402eac(*(int **)(param_1 + 0x74));
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    else {
      iVar1 = (**(code **)(PTR_PTR_0047b8e8 + 0x2c))
                        (PTR_PTR_0047b8e8,CONCAT31(in_register_00000009,1),param_1);
      *(int *)(param_1 + 0x74) = iVar1;
      FUN_0042a9ec(iVar1,*(int *)(param_1 + 0x4c));
    }
  }
  return;
}

