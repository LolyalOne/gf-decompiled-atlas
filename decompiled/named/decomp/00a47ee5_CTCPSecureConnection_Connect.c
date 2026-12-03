// Address:   0x00a47ee5
// Name:      FUN_00a47ee5
// Size:      426 bytes
// Signature: undefined FUN_00a47ee5()
// Callers:   (none / indirect)


void FUN_00a47ee5(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  LPCSTR lpOutputString;
  undefined2 local_1a8;
  u_short local_1a6;
  undefined4 local_1a4;
  CHAR local_198 [200];
  CHAR local_d0 [84];
  undefined1 local_7c [116];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_7c;
  local_1a8 = 2;
  local_1a6 = htons(*(u_short *)(in_ECX + 0x3c));
  local_1a4 = *(undefined4 *)(in_ECX + 0x38);
  iVar1 = WSASocketA(2,1,0,0,0,0);
  *(int *)(in_ECX + 0x44) = iVar1;
  if (iVar1 == -1) {
    FUN_005000d0("Cannot open socket\n");
    if (*(uint *)(in_ECX + 0x28cc) < 0x10) {
      lpOutputString = (LPCSTR)(in_ECX + 0x28b8);
    }
    else {
      lpOutputString = *(LPCSTR *)(in_ECX + 0x28b8);
    }
    OutputDebugStringA(lpOutputString);
  }
  else {
    FUN_00a49098(local_198,"Socket[%d] connect.\n",iVar1);
    OutputDebugStringA(local_198);
    *(undefined4 *)(in_ECX + 0x2890) = 0x10;
    WSAAsyncSelect(*(SOCKET *)(in_ECX + 0x44),*(HWND *)(in_ECX + 0x10),40000,0x10);
    iVar1 = WSAConnect(*(undefined4 *)(in_ECX + 0x44),&local_1a8,0x10,0,0,0,0);
    if (iVar1 == -1) {
      iVar1 = WSAGetLastError();
      FUN_00a49098(local_d0,"connect ErrCode[%d]\n",iVar1);
      FUN_005000d0(local_d0);
      OutputDebugStringA(local_d0);
      if (iVar1 != 0x2733) {
        FUN_00bb771e("NetworkConnection.cpp",0xd9,"Cannot connect to server due to error code %d\n",
                     iVar1);
        goto LAB_00a4807e;
      }
    }
    *(undefined4 *)(in_ECX + 0x2868) = 0;
    *(undefined4 *)(in_ECX + 0x286c) = 1;
    *(undefined4 *)(in_ECX + 0x2870) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 1;
    FUN_00bbfc00();
    thunk_FUN_00bbfac0();
    if (*(int *)(in_ECX + 0x48) == 0) {
      uVar2 = FUN_00bbe3e0();
      *(undefined4 *)(in_ECX + 0x48) = uVar2;
    }
    iVar1 = in_ECX + 0x50;
    FUN_00bbf950(iVar1,5);
    thunk_FUN_00bb89c0(in_ECX + 0x58,5,iVar1);
    thunk_FUN_00bb89c0(in_ECX + 0x460,5,iVar1);
  }
LAB_00a4807e:
  __security_check_cookie(local_8 ^ (uint)local_7c);
  return;
}

