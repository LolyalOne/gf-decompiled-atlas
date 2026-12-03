// 00662c80 Z218_ser size=238

void FUN_00662c80(void)

{
  int in_ECX;
  uint uVar1;
  uint uStack00000004;
  
  FUN_00a25f8c(*(undefined1 *)(in_ECX + -0x50));
  uVar1 = 0;
  if (*(int *)(in_ECX + -0x48) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = *(int *)(in_ECX + -0x44) - *(int *)(in_ECX + -0x48) >> 1;
  }
  FUN_00a2574c(uStack00000004);
  if (uStack00000004 != 0) {
    do {
      if ((*(int *)(in_ECX + -0x48) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x44) - *(int *)(in_ECX + -0x48) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(in_ECX + -0x48) + uVar1 * 2));
      if ((*(int *)(in_ECX + -0x38) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x34) - *(int *)(in_ECX + -0x38) >> 1) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(in_ECX + -0x38) + uVar1 * 2));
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
    } while (uVar1 < uStack00000004);
  }
  return;
}


