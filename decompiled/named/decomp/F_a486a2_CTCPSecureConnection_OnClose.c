// 00a486a2 CTCPSecureConnection_OnClose size=83

undefined4 FUN_00a486a2(void)

{
  int in_ECX;
  undefined1 auStack_8 [4];
  
  OutputDebugStringA(&UNK_00cb6f08);
  *(undefined4 *)(in_ECX + 0x2890) = 0;
  Ordinal_101(*(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x10),40000,0);
  Ordinal_22(*(undefined4 *)(in_ECX + 0x44),1);
  *(undefined1 *)(in_ECX + 8) = 0;
  func_0x00a49e7d(auStack_8);
  return 1;
}


