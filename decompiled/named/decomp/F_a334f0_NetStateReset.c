// 00a334f0 NetStateReset size=20

void FUN_00a334f0(void)

{
  int in_ECX;
  
  PostMessageA(*(undefined4 *)(in_ECX + 0x18),0x400,0,0);
  return;
}


