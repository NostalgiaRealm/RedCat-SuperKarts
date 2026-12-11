/*
 * FUN_00466148 at 00466148
 * undefined FUN_00466148(void)
 * Address ranges: 00466148-004661cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_0046611c (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_0046611c (masked byte match, German edition seed) */

void FUN_00466148(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  FUN_0042db28(param_1);
  if (param_1[0x7f] != 0) {
    bVar1 = FUN_004361f0(param_1[0x7f]);
    if (bVar1) {
      iVar2 = FUN_0043632c((int *)param_1[0x7f]);
      FUN_0042b804((int)param_1,0x1303,0,iVar2);
    }
  }
  if (param_1[0x85] != 0) {
    FUN_00466744(param_1);
  }
  if (param_1[0x82] != 0) {
    (**(code **)(*(int *)param_1[0x84] + 8))((int *)param_1[0x84],param_1[0x82]);
    FUN_00466588(param_1,param_1[0x81]);
    FUN_00402eac((int *)param_1[0x82]);
    param_1[0x82] = 0;
  }
  return;
}

