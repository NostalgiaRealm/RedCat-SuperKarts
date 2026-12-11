/*
 * FUN_004497f0 at 004497f0
 * undefined __register FUN_004497f0(undefined * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * Address ranges: 004497f0-00449843
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004497f0(undefined *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = PTR_PTR_0047b8e8;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_4 + -4) + 0x74);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined *)FUN_00402df4(puVar1), param_1 == puVar2)) {
    return;
  }
  FUN_00402eac(*(int **)(*(int *)(param_4 + -4) + 0x74));
  uVar3 = (**(code **)(param_1 + 0x2c))(param_1,1,*(undefined4 *)(param_4 + -4));
  *(undefined4 *)(*(int *)(param_4 + -4) + 0x74) = uVar3;
  return;
}

