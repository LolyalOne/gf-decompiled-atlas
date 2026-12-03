// 00a48632 CTCPSecureConnection_Close size=112

bool FUN_00a48632(void)

{
  int iVar1;
  uint in_ECX;
  bool bVar2;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  if (*(char *)(in_ECX + 8) == '\0') {
    bVar2 = true;
  }
  else {
    *(undefined1 *)(in_ECX + 8) = 0;
    uStack_8 = in_ECX & 0xffffff;
    iVar1 = Ordinal_21(*(undefined4 *)(in_ECX + 0x44),0xffff,8,(int)&uStack_8 + 3,1);
    if (iVar1 == -1) {
      Ordinal_111();
      OutputDebugStringA(&UNK_00cb6ef0);
      bVar2 = false;
    }
    else {
      iVar1 = Ordinal_3(*(undefined4 *)(in_ECX + 0x44));
      bVar2 = iVar1 != -1;
      func_0x00a49e7d(auStack_c);
    }
  }
  return bVar2;
}


