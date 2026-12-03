// 00a49f15 CNetEvent_vfunc2 size=27

void FUN_00a49f15(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = func_0x00a47d2f(*(undefined4 *)(in_ECX + 0xc));
  if (cVar1 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00a49f2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xc) + 0x14))();
  return;
}


