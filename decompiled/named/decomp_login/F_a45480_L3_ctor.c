// 00a45480 L3_ctor size=121

void FUN_00a45480(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&UNK_00c903a8;
    in_ECX[6] = (int)&UNK_00cb66f4;
    in_ECX[3] = (int)&UNK_00c947f8;
    in_ECX[5] = (int)&UNK_00cb7770;
    *(undefined **)(*(int *)(in_ECX[6] + 4) + 0x18 + (int)in_ECX) = &UNK_00cb6a54;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[6] + 4) + 0x14) = 0;
  }
  *(undefined **)((int)in_ECX + *(int *)(*in_ECX + 4)) = &UNK_00cb6a6c;
  *(undefined **)((int)in_ECX + *(int *)(*in_ECX + 8)) = &UNK_00c9035c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xc;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x14;
  return;
}


