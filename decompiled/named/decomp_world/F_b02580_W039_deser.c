// 00b02580 W039_deser size=40

void FUN_00b02580(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = in_ECX + -0x1c;
  iVar2 = 0x16;
  do {
    FUN_00a25282(iVar1);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


