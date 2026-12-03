// 00653530 W032_ser size=77

void FUN_00653530(void)

{
  int in_ECX;
  
  FUN_00a25f8c(*(undefined1 *)(in_ECX + -0x18));
  FUN_00a25786(*(undefined4 *)(in_ECX + -0x10));
  if (*(int *)(in_ECX + -0x14) != 0) {
    FUN_00a25bd1(*(int *)(in_ECX + -0x14),*(undefined4 *)(in_ECX + -0x10));
    FUN_00401430(*(undefined4 *)(in_ECX + -0x14));
    *(undefined4 *)(in_ECX + -0x14) = 0;
  }
  return;
}


