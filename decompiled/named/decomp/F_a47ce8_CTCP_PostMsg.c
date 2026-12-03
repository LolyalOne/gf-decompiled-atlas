// 00a47ce8 CTCP_PostMsg size=30

bool FUN_00a47ce8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = PostMessageA(*(undefined4 *)(in_ECX + 0x10),param_1,param_2,param_3);
  return iVar1 != 0;
}


