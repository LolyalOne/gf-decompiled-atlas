// 006507b0 Z213_ser size=216

void FUN_006507b0(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a25786(*(undefined4 *)(in_ECX + -0x20));
  iVar1 = *(int *)(in_ECX + -0x20);
  if (iVar1 == 0) {
    FUN_00a2569c(*(undefined2 *)(in_ECX + -0x1c));
    FUN_00a2569c(*(undefined2 *)(in_ECX + -0x1a));
    FUN_00a2569c(*(undefined2 *)(in_ECX + -0x18));
    return;
  }
  if ((iVar1 == 1) || (iVar1 == 2)) {
    FUN_00a2569c(*(undefined2 *)(in_ECX + -0x1c));
    FUN_00a2569c(*(undefined2 *)(in_ECX + -0x1a));
  }
  else {
    if (iVar1 == 3) {
      FUN_00a256d7(*(undefined2 *)(in_ECX + -0x1c));
      FUN_00a256d7(*(undefined2 *)(in_ECX + -0x1a));
      FUN_00a256d7(*(undefined2 *)(in_ECX + -0x18));
      FUN_00a256d7(*(undefined2 *)(in_ECX + -0x16));
      FUN_00a256d7(*(undefined2 *)(in_ECX + -0x14));
      return;
    }
    if (iVar1 == 4) {
      FUN_00a256d7(*(undefined2 *)(in_ECX + -0x1c));
      FUN_00a2569c(*(undefined2 *)(in_ECX + -0x1a));
      return;
    }
  }
  return;
}


