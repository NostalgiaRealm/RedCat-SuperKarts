/*
 * FUN_00438214 at 00438214
 * HANDLE __register FUN_00438214(POINT * param_1)
 * Address ranges: 00438214-00438242
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

HANDLE FUN_00438214(POINT *param_1)

{
  HANDLE pvVar1;
  HANDLE pvVar2;
  
  pvVar1 = FUN_00429290(param_1);
  pvVar2 = (HANDLE)0x0;
  if (pvVar1 != (HANDLE)0x0) {
    pvVar2 = (HANDLE)FUN_0042e1a8((int)pvVar1,param_1,0,'\0');
    if (pvVar2 == (HANDLE)0x0) {
      pvVar2 = pvVar1;
    }
  }
  return pvVar2;
}

