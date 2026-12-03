// 00662910 Z201_ser size=226

void FUN_00662910(void)

{
  int in_ECX;
  uint uVar1;
  uint uStack00000004;
  
  FUN_00a2569c(*(undefined2 *)(in_ECX + -0x38));
  FUN_00a2569c(*(undefined2 *)(in_ECX + -0x36));
  FUN_00a2569c(*(undefined2 *)(in_ECX + -0x34));
  FUN_00a2569c(*(undefined2 *)(in_ECX + -0x32));
  FUN_00a2569c(*(undefined2 *)(in_ECX + -0x30));
  FUN_00a2569c(*(undefined2 *)(in_ECX + -0x2e));
  if (*(int *)(in_ECX + -0x28) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = *(int *)(in_ECX + -0x24) - *(int *)(in_ECX + -0x28) >> 1 & 0xffff;
  }
  FUN_00a2569c(uStack00000004);
  if (0 < (short)uStack00000004) {
    uVar1 = 0;
    do {
      if ((*(int *)(in_ECX + -0x28) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x24) - *(int *)(in_ECX + -0x28) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(in_ECX + -0x28) + uVar1 * 2));
      if ((*(int *)(in_ECX + -0x18) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x14) - *(int *)(in_ECX + -0x18) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(in_ECX + -0x18) + uVar1 * 2));
      uVar1 = uVar1 + 1;
      uStack00000004 = uStack00000004 - 1;
    } while (uStack00000004 != 0);
  }
  return;
}


