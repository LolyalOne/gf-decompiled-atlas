// 00a45250 L1_ctor size=155

void FUN_00a45250(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&UNK_00c8dae4;
    in_ECX[0x1a] = (int)&UNK_00cb66f4;
    in_ECX[0x17] = (int)&UNK_00c947f8;
    in_ECX[0x19] = (int)&UNK_00cb7770;
    *(undefined **)(*(int *)(in_ECX[0x1a] + 4) + 0x68 + (int)in_ECX) = &UNK_00c8d9d4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x1a] + 4) + 100) = 0;
  }
  *(undefined **)((int)in_ECX + *(int *)(*in_ECX + 4)) = &UNK_00c8dacc;
  *(undefined **)((int)in_ECX + *(int *)(*in_ECX + 8)) = &UNK_00c8dac8;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x5c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -100;
  in_ECX[6] = 0;
  in_ECX[7] = 0xf;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0xe] = 0xf;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  in_ECX[0x15] = 0xf;
  in_ECX[0x14] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  return;
}


