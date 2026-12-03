// 00a45070 L0_c2s_helper size=136

void FUN_00a45070(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&UNK_00c90ef0;
    in_ECX[0xc] = (int)&UNK_00cb66f4;
    in_ECX[9] = (int)&UNK_00c947f8;
    in_ECX[0xb] = (int)&UNK_00cb7770;
    *(undefined **)(*(int *)(in_ECX[0xc] + 4) + 0x30 + (int)in_ECX) = &UNK_00cb6a0c;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xc] + 4) + 0x2c) = 0;
  }
  *(undefined **)((int)in_ECX + *(int *)(*in_ECX + 4)) = &UNK_00cb6a24;
  *(undefined **)((int)in_ECX + *(int *)(*in_ECX + 8)) = &UNK_00c90ed4;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x24;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x2c;
  in_ECX[7] = 0xf;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  return;
}


