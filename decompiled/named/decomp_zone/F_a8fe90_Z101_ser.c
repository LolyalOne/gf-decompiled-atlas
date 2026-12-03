// 00a8fe90 Z101_ser size=162

void FUN_00a8fe90(void)

{
  int in_ECX;
  byte bVar1;
  uint uVar2;
  uint local_8;
  
  FUN_00a25712(*(undefined4 *)(in_ECX + -0x30));
  if (*(int *)(in_ECX + -0x28) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)(*(int *)(in_ECX + -0x24) - *(int *)(in_ECX + -0x28) >> 1);
  }
  FUN_00a25f8c(bVar1);
  if ('\0' < (char)bVar1) {
    local_8 = (uint)bVar1;
    uVar2 = 0;
    do {
      if ((*(int *)(in_ECX + -0x28) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x24) - *(int *)(in_ECX + -0x28) >> 1) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(in_ECX + -0x28) + uVar2 * 2));
      if ((*(int *)(in_ECX + -0x18) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x14) - *(int *)(in_ECX + -0x18)) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_00a25f8c(*(undefined1 *)(*(int *)(in_ECX + -0x18) + uVar2));
      uVar2 = uVar2 + 1;
      local_8 = local_8 - 1;
    } while (local_8 != 0);
  }
  return;
}


