// 00a90450 Z106_ser size=107

void FUN_00a90450(void)

{
  int in_ECX;
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(in_ECX + -0x18) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)(*(int *)(in_ECX + -0x14) - *(int *)(in_ECX + -0x18) >> 1);
  }
  FUN_00a25f8c(bVar1);
  if ('\0' < (char)bVar1) {
    uVar3 = 0;
    uVar2 = (uint)bVar1;
    do {
      if ((*(int *)(in_ECX + -0x18) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x14) - *(int *)(in_ECX + -0x18) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00a2569c(*(undefined2 *)(*(int *)(in_ECX + -0x18) + uVar3 * 2));
      uVar3 = uVar3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}


