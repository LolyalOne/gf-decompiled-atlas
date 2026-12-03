// 00a25670 CInBinStream_dtor size=55

void FUN_00a25670(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &UNK_00cb5640;
  *in_ECX = &UNK_00cb5634;
  if ((*(char *)(in_ECX + 2) == '\0') && (iVar1 = in_ECX[1], iVar1 != 0)) {
    func_0x006b4ab0();
    func_0x004013b0(iVar1);
    in_ECX[1] = 0;
  }
  return;
}


