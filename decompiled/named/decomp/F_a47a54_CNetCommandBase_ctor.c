// 00a47a54 CNetCommandBase_ctor size=69

void FUN_00a47a54(int param_1,int param_2)

{
  int *in_ECX;
  
  if (param_2 != 0) {
    *in_ECX = (int)&UNK_00cb6934;
    in_ECX[3] = (int)&UNK_00c99c4c;
    in_ECX[4] = 0;
    *(undefined1 *)(in_ECX + 5) = 0;
  }
  *(undefined **)((int)in_ECX + *(int *)(*in_ECX + 4)) = &UNK_00cb6cd0;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xc;
  in_ECX[1] = param_1;
  return;
}


