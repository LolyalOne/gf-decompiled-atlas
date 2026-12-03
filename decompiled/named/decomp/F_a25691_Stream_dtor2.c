// 00a25691 Stream_dtor2 size=11

void FUN_00a25691(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &UNK_00cb5648;
  *in_ECX = &UNK_00cb5634;
  if ((*(char *)(in_ECX + 2) == '\0') && (iVar1 = in_ECX[1], iVar1 != 0)) {
    func_0x006b4ab0();
    func_0x004013b0(iVar1);
    in_ECX[1] = 0;
  }
  return;
}


