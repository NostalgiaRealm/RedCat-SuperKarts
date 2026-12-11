/*
 * FUN_004717a0 at 004717a0
 * undefined1 __register FUN_004717a0(void)
 * Address ranges: 004717a0-004717dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_004717a0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_00471638((int *)&PTR_FUN_00471468,'\x01',*(undefined4 *)PTR_DAT_0047c874);
  (**(code **)(*piVar2 + 0xe4))();
  (**(code **)(*piVar2 + 0xd8))();
  iVar1 = piVar2[0xb5];
  FUN_00445554(piVar2);
  return (char)iVar1;
}

