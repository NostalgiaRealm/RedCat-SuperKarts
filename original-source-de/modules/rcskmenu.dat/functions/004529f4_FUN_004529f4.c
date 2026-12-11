/*
 * FUN_004529f4 at 004529f4
 * undefined FUN_004529f4(void)
 * Address ranges: 004529f4-00452a45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Identified by the Dutch counterpart FUN_00452a04 (masked byte match, German edition seed)
 */

/* Identified by the Dutch counterpart FUN_00452a04 (masked byte match, German edition seed) */

void FUN_004529f4(int param_1,int *param_2)

{
  FUN_0040fd94();
  (**(code **)(*param_2 + 4))
            (param_2,"Filename",*(char *)(param_1 + 8) != '\0',FUN_00452d0c,param_1,FUN_00452cbc,
             param_1);
  (**(code **)(*param_2 + 8))
            (param_2,&DAT_00452a64,*(char *)(param_1 + 8) == '\0',&LAB_00452ae0,param_1,
             &LAB_00452a68,param_1);
  return;
}

