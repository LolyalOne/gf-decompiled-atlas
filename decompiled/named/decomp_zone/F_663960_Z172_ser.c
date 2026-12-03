// 00663960 Z172_ser size=149

void FUN_00663960(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  FUN_00a256d7(*(undefined2 *)(in_ECX + -0x10));
  iVar3 = **(int **)(in_ECX + -0x14);
  while( true ) {
    iVar4 = *(int *)(in_ECX + -0x14);
    if (in_ECX == 0x18) {
      FUN_004dd294();
    }
    if (iVar3 == iVar4) break;
    if (in_ECX == 0x18) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(in_ECX + -0x14)) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(iVar3 + 0xc);
    if (iVar3 == *(int *)(in_ECX + -0x14)) {
      FUN_004dd294();
    }
    uVar2 = *(undefined2 *)(iVar3 + 0xe);
    FUN_00a256d7(uVar1);
    FUN_00a256d7(uVar2);
    FUN_006293d0();
  }
  return;
}


