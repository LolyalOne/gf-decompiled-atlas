// 00662680 Z186_ser size=108

void FUN_00662680(void)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  
  FUN_00a25712(*(undefined4 *)(in_ECX + -0x20));
  if (*(int *)(in_ECX + -0x18) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + -0x14) - *(int *)(in_ECX + -0x18) >> 2;
  }
  FUN_00a257c0(uVar1);
  uVar2 = 0;
  if (uVar1 != 0) {
    do {
      if ((*(int *)(in_ECX + -0x18) == 0) ||
         ((uint)(*(int *)(in_ECX + -0x14) - *(int *)(in_ECX + -0x18) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      FUN_00a25712(*(undefined4 *)(*(int *)(in_ECX + -0x18) + uVar2 * 4));
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return;
}


