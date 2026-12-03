// Address:   0x00a48632
// Name:      FUN_00a48632
// Size:      112 bytes
// Signature: undefined FUN_00a48632()
// Callers:   0x00a48af1 (FUN_00a48af1)


bool FUN_00a48632(void)

{
  int iVar1;
  uint in_ECX;
  bool bVar2;
  undefined1 local_c [4];
  undefined4 uStack_8;
  
  if (*(char *)(in_ECX + 8) == '\0') {
    bVar2 = true;
  }
  else {
    *(undefined1 *)(in_ECX + 8) = 0;
    uStack_8 = in_ECX & 0xffffff;
    iVar1 = setsockopt(*(SOCKET *)(in_ECX + 0x44),0xffff,8,(char *)((int)&uStack_8 + 3),1);
    if (iVar1 == -1) {
      WSAGetLastError();
      OutputDebugStringA("Cannot set keep alive\n");
      bVar2 = false;
    }
    else {
      iVar1 = closesocket(*(SOCKET *)(in_ECX + 0x44));
      bVar2 = iVar1 != -1;
      FUN_00a49e7d(local_c);
    }
  }
  return bVar2;
}

