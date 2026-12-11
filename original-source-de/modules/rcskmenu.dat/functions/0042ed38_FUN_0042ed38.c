/*
 * FUN_0042ed38 at 0042ed38
 * undefined __register FUN_0042ed38(int * param_1, int param_2)
 * Address ranges: 0042ed38-0042ed7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0042ed38(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if (((*(ushort *)(param_1 + 8) & 10) == 0) &&
     (iVar1 = *(int *)(param_2 + 8), (*(byte *)(iVar1 + 0x18) & 1) == 0)) {
    cVar2 = FUN_0042bcd8(param_1,(int *)(iVar1 + 0x10),(int *)(iVar1 + 0x14));
    if (cVar2 == '\0') {
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 1;
    }
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}

