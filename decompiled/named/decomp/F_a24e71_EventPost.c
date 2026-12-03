// 00a24e71 EventPost size=47

void FUN_00a24e71(int *param_1)

{
  int in_ECX;
  undefined1 auStack_14 [8];
  int iStack_c;
  int *piStack_8;
  
  iStack_c = *(int *)(in_ECX + 0xc);
  param_1[1] = iStack_c;
  piStack_8 = param_1;
  func_0x00a25099(auStack_14,&iStack_c);
  (**(code **)(*param_1 + 0xc))();
  return;
}


