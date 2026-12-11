/*
 * FUN_0045fb98 at 0045fb98
 * undefined FUN_0045fb98(void)
 * Address ranges: 0045fb98-0045fbbf;0045fbe0-0045fc39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_0045fb98(int *param_1,undefined2 *param_2,undefined4 param_3)

{
  FUN_0042f5bc((int)param_1,param_2,param_3);
  switch(*param_2) {
  case 0x21:
    FUN_0045fa64(param_1,param_1[0x7e]);
    break;
  case 0x22:
    FUN_0045fa18(param_1,param_1[0x7e]);
    break;
  case 0x23:
    FUN_0045fdb0(param_1,param_1[0x7f]);
    break;
  case 0x24:
    FUN_0045fdb0(param_1,param_1[0x80]);
    break;
  case 0x25:
  case 0x28:
    FUN_0045fa18(param_1,1);
    break;
  case 0x26:
  case 0x27:
    FUN_0045fa64(param_1,1);
  }
  return;
}

