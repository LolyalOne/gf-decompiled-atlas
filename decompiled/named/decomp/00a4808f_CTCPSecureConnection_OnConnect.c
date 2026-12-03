// Address:   0x00a4808f
// Name:      FUN_00a4808f
// Size:      279 bytes
// Signature: undefined FUN_00a4808f()
// Callers:   0x00a44600 (FUN_00a44600), 0x00a44a80 (FUN_00a44a80), 0x00a44e60 (FUN_00a44e60)


void FUN_00a4808f(int param_1)

{
  int iVar1;
  int in_ECX;
  char *_Format;
  undefined4 uVar2;
  char local_d8 [96];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_78;
  if ((param_1 < 10000) || (param_1 == 0x2733)) {
    local_d8[0] = '\x01';
    local_d8[1] = '\0';
    local_d8[2] = '\0';
    local_d8[3] = '\0';
    iVar1 = setsockopt(*(SOCKET *)(in_ECX + 0x44),6,1,local_d8,4);
    if (iVar1 == -1) {
      iVar1 = WSAGetLastError();
      uVar2 = *(undefined4 *)(in_ECX + 0x44);
      _Format = "Socket[%d] Can\'t set no delay[%d]\n";
    }
    else {
      local_d8[4] = '\x01';
      local_d8[5] = '\0';
      local_d8[6] = '\0';
      local_d8[7] = '\0';
      iVar1 = setsockopt(*(SOCKET *)(in_ECX + 0x44),0xffff,8,local_d8 + 4,4);
      if (iVar1 != -1) {
        OutputDebugStringA("Server connected\n");
        *(undefined4 *)(in_ECX + 0x2890) = 0x21;
        WSAAsyncSelect(*(SOCKET *)(in_ECX + 0x44),*(HWND *)(in_ECX + 0x10),40000,0x21);
        *(undefined4 *)(in_ECX + 0x40) = 2;
        goto LAB_00a48194;
      }
      iVar1 = WSAGetLastError();
      uVar2 = *(undefined4 *)(in_ECX + 0x44);
      _Format = "Socket[%d] Can\'t set keep alive[%d]\n";
    }
    _sprintf_s(local_d8 + 8,200,_Format,uVar2,iVar1);
    FUN_005000d0(local_d8 + 8);
    OutputDebugStringA(local_d8 + 8);
  }
  else {
    FUN_00bb771e("NetworkConnection.cpp",0x10b,"ErrCode = %d\n",param_1);
  }
LAB_00a48194:
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}

