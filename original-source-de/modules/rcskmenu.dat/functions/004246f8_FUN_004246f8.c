/*
 * FUN_004246f8 at 004246f8
 * undefined FUN_004246f8(void)
 * Address ranges: 004246f8-0042474f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00424848 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00424848 (masked byte match, German edition seed) */

void FUN_004246f8(int *param_1,int *param_2)

{
  FUN_0042d9fc(param_1,param_2);
  FUN_0042d928(param_1,(int)param_2,"COMBOBOX");
  param_2[1] = param_2[1] | 0x200240U |
               *(uint *)(&DAT_0047b670 + (uint)*(byte *)((int)param_1 + 0x1fa) * 4) |
               *(uint *)(&DAT_0047b690 + (uint)*(byte *)((int)param_1 + 0x1f9) * 4) |
               *(uint *)(&DAT_0047b684 + (uint)*(byte *)(param_1 + 0x7e) * 4);
  return;
}

