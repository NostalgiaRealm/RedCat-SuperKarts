/*
 * FUN_00466044 at 00466044
 * undefined FUN_00466044(void)
 * Address ranges: 00466044-00466137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00466018 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00466018 (masked byte match, German edition seed) */

void FUN_00466044(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00465804();
  FUN_0042d9fc(param_1,param_2);
  FUN_0042d928(param_1,(int)param_2,"SysTabControl32");
  uVar1 = FUN_00403088(param_1,extraout_EDX,extraout_ECX);
  param_2[1] = *(uint *)(&DAT_0047c3bc +
                        (uint)*(byte *)((int)param_1 + 0x20e) * 4 + (uVar1 & 0x7f) * 0x10) |
               param_2[1] | 0x2000000U |
               *(uint *)(&DAT_0047c3dc + (uint)*(byte *)((int)param_1 + 0x20d) * 4) |
               *(uint *)(&DAT_0047c3e8 + (uint)*(byte *)((int)param_1 + 0x203) * 4);
  if ((char)param_1[0x5d] == '\0') {
    param_2[1] = param_2[1] | 0x8000;
  }
  if ((char)param_1[0x80] != '\0') {
    param_2[1] = param_2[1] | 0x200;
  }
  if (*(char *)((int)param_1 + 0x201) != '\0') {
    param_2[1] = param_2[1] | 4;
  }
  if (*(char *)((int)param_1 + 0x202) != '\0') {
    param_2[1] = param_2[1] | 0x2000;
  }
  if ((short)param_1[0x85] != 0) {
    param_2[1] = param_2[1] | 0x400;
  }
  if (((char)param_1[0x7d] != '\0') && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    param_2[1] = param_2[1] | 0x40;
  }
  if ((char)param_1[0x83] != '\0') {
    param_2[1] = param_2[1] | 1;
  }
  param_2[9] = param_2[9] & 0xfffffffcU | 8;
  return;
}

