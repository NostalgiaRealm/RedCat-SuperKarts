/*
 * FUN_004287d4 at 004287d4
 * LRESULT __register FUN_004287d4(HWND param_1, uint param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5)
 * Address ranges: 004287d4-00428828
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

LRESULT FUN_004287d4(HWND param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
                    undefined4 param_5)

{
  LRESULT LVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  
  LVar1 = 0;
  if (param_1 != (HWND)0x0) {
    local_1c = *param_4;
    local_18 = param_4[1];
    local_10 = param_5;
    local_c = DAT_0047d784 == '\x02';
    local_14 = param_3;
    local_8 = param_3;
    LVar1 = SendMessageA(param_1,0xb02f,param_2 & 0x7f,(LPARAM)&local_1c);
  }
  return LVar1;
}

