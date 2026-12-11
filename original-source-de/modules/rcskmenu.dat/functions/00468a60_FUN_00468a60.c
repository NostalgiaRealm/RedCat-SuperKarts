/*
 * FUN_00468a60 at 00468a60
 * undefined FUN_00468a60(void)
 * Address ranges: 00468a60-00468a9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00468a34 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00468a34 (masked byte match, German edition seed) */

void FUN_00468a60(int param_1,int param_2,RECT *param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = FUN_004674d8(param_1,param_2);
  FUN_00417bc0(*(int **)(iVar1 + 0x130),*(undefined4 *)(param_1 + 0x250));
  FUN_004661cc(param_1,param_2,param_3,param_4);
  return;
}

