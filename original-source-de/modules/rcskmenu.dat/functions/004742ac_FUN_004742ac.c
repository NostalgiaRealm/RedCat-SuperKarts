/*
 * FUN_004742ac at 004742ac
 * undefined __register FUN_004742ac(void)
 * Address ranges: 004742ac-004743da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_004742ac(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  byte bVar4;
  int unaff_EBX;
  int *piVar5;
  undefined4 *unaff_EDI;
  int *in_FS_OFFSET;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 *local_20;
  undefined4 *local_1c;
  int *piVar8;
  
  local_1c = (undefined4 *)&stack0xfffffffc;
  iVar3 = 5;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_20 = &LAB_004743db;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  local_28 = (undefined4 *)0x4742db;
  FUN_00449034(*(undefined4 *)PTR_DAT_0047c874,(int *)&local_20);
  local_28 = (undefined4 *)0x4742e6;
  FUN_004081c4(local_20,(int *)&local_1c);
  local_28 = local_1c;
  local_2c = (undefined4 *)&DAT_004743f4;
  FUN_00403e90((int *)&stack0xffffffe8,3);
  piVar1 = FUN_0044f49c((int *)&PTR_FUN_0044f440,'\x01',unaff_EDI);
  piVar2 = FUN_00454488((int *)&LAB_00454478,'\x01',extraout_ECX);
  bVar4 = 0;
  piVar5 = (int *)&DAT_0047e450;
  piVar8 = (int *)&DAT_0047e460;
  do {
    uVar7 = 0;
    puVar6 = &stack0xfffffff0;
    FUN_00407f60((uint)bVar4,&local_24);
    (**(code **)*piVar1)(piVar1,"CHARPICS",local_24,puVar6,uVar7);
    if (unaff_EBX != 0) {
      FUN_00454504((int)piVar2,unaff_EBX);
      FUN_00454710((int)piVar2,1,(int *)&local_28);
      FUN_00403ba4(piVar5,local_28);
      FUN_00454710((int)piVar2,2,(int *)&local_2c);
      FUN_00403ba4(piVar8,local_2c);
    }
    bVar4 = bVar4 + 1;
    piVar8 = piVar8 + 1;
    piVar5 = piVar5 + 1;
  } while (bVar4 != 4);
  FUN_00402eac(piVar1);
  FUN_00402eac(piVar2);
  *in_FS_OFFSET = (int)"DU shellimg.dat";
  local_28 = (undefined4 *)&LAB_004743e2;
  local_2c = (undefined4 *)0x4743d2;
  FUN_00403b74((int *)&local_2c,6);
  local_2c = (undefined4 *)0x4743da;
  FUN_00403b50((int *)&stack0xfffffff0);
  return;
}

