// 00a99d50 Z481_ser size=479

void FUN_00a99d50(void)

{
  int in_ECX;
  uint uVar1;
  uint uStack00000004;
  int local_8;
  
  FUN_00a25834(in_ECX + -0xa4);
  uVar1 = 0;
  if (*(int *)(in_ECX + -0x84) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = (*(int *)(in_ECX + -0x80) - *(int *)(in_ECX + -0x84)) / 0x1c;
  }
  FUN_00a257c0(uStack00000004);
  if (uStack00000004 != 0) {
    local_8 = 0;
    do {
      if ((*(int *)(in_ECX + -0x84) == 0) ||
         ((uint)((*(int *)(in_ECX + -0x80) - *(int *)(in_ECX + -0x84)) / 0x1c) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25834(*(int *)(in_ECX + -0x84) + local_8);
      if ((*(int *)(in_ECX + -0x74) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x70) - *(int *)(in_ECX + -0x74) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(in_ECX + -0x74) + uVar1 * 4));
      if ((*(int *)(in_ECX + -100) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x60) - *(int *)(in_ECX + -100) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(in_ECX + -100) + uVar1 * 4));
      if ((*(int *)(in_ECX + -0x54) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x50) - *(int *)(in_ECX + -0x54) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(in_ECX + -0x54) + uVar1 * 4));
      if ((*(int *)(in_ECX + -0x44) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x40) - *(int *)(in_ECX + -0x44) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(in_ECX + -0x44) + uVar1 * 4));
      if ((*(int *)(in_ECX + -0x34) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x30) - *(int *)(in_ECX + -0x34) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(in_ECX + -0x34) + uVar1 * 4));
      local_8 = local_8 + 0x1c;
      uVar1 = uVar1 + 1;
    } while (uVar1 < uStack00000004);
  }
  FUN_00a25712(*(undefined4 *)(in_ECX + -0x28));
  FUN_00a25712(*(undefined4 *)(in_ECX + -0x24));
  FUN_00a25712(*(undefined4 *)(in_ECX + -0x20));
  uVar1 = 0;
  if (*(int *)(in_ECX + -0x18) == 0) {
    uStack00000004 = 0;
  }
  else {
    uStack00000004 = *(int *)(in_ECX + -0x14) - *(int *)(in_ECX + -0x18) >> 1;
  }
  if (uStack00000004 != 0) {
    do {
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


