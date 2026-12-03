// Address:   0x00a486a2
// Name:      FUN_00a486a2
// Size:      83 bytes
// Signature: undefined FUN_00a486a2()
// Callers:   0x00a44500 (FUN_00a44500), 0x00a44930 (FUN_00a44930), 0x00a44dc0 (FUN_00a44dc0)


undefined4 FUN_00a486a2(void)

{
  int in_ECX;
  undefined1 local_8 [4];
  
  OutputDebugStringA("Connection closed\n");
  *(undefined4 *)(in_ECX + 0x2890) = 0;
  WSAAsyncSelect(*(SOCKET *)(in_ECX + 0x44),*(HWND *)(in_ECX + 0x10),40000,0);
  shutdown(*(SOCKET *)(in_ECX + 0x44),1);
  *(undefined1 *)(in_ECX + 8) = 0;
  FUN_00a49e7d(local_8);
  return 1;
}

