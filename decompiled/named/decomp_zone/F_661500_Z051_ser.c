// 00661500 Z051_ser size=297

void FUN_00661500(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  uint uStack00000004;
  uint local_8;
  
  if (*(int *)(in_ECX + -0x38) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + -0x34) - *(int *)(in_ECX + -0x38) >> 2;
  }
  if (*(int *)(in_ECX + -0x28) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + -0x24) - *(int *)(in_ECX + -0x28) >> 1;
  }
  if (iVar2 == iVar1) {
    if (*(int *)(in_ECX + -0x38) == 0) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(in_ECX + -0x34) - *(int *)(in_ECX + -0x38) >> 2;
    }
    FUN_00a257c0(local_8);
    uStack00000004 = 0;
    if (local_8 != 0) {
      uVar3 = 0;
      do {
        if ((*(int *)(in_ECX + -0x38) == 0) ||
           ((uint)(*(int *)(in_ECX + -0x34) - *(int *)(in_ECX + -0x38) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a256d7(*(undefined2 *)(*(int *)(in_ECX + -0x38) + uVar3 * 4));
        if ((*(int *)(in_ECX + -0x38) == 0) ||
           ((uint)(*(int *)(in_ECX + -0x34) - *(int *)(in_ECX + -0x38) >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a256d7(*(undefined2 *)(*(int *)(in_ECX + -0x38) + 2 + uVar3 * 4));
        if ((*(int *)(in_ECX + -0x28) == 0) ||
           ((uint)(*(int *)(in_ECX + -0x24) - *(int *)(in_ECX + -0x28) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a256d7(*(undefined2 *)(*(int *)(in_ECX + -0x28) + uVar3 * 2));
        if ((*(int *)(in_ECX + -0x18) == 0) ||
           ((uint)(*(int *)(in_ECX + -0x14) - *(int *)(in_ECX + -0x18) >> 1) <= uVar3)) {
          FUN_004dd294();
        }
        FUN_00a2569c(*(undefined2 *)(*(int *)(in_ECX + -0x18) + uVar3 * 2));
        uStack00000004 = uStack00000004 + 1;
        uVar3 = uStack00000004 & 0xffff;
      } while (uVar3 < local_8);
    }
  }
  return;
}


