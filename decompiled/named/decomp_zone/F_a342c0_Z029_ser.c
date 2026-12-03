// 00a342c0 Z029_ser size=43

void FUN_00a342c0(void)

{
  int in_ECX;
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(in_ECX + -0x24);
  iVar2 = 0x16;
  do {
    FUN_00a25fa2(*puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


