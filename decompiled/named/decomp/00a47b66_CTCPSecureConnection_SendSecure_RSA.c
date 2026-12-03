// Address:   0x00a47b66
// Name:      FUN_00a47b66
// Size:      386 bytes
// Signature: undefined FUN_00a47b66()
// Callers:   0x00a48407 (FUN_00a48407), 0x00a48786 (FUN_00a48786)


void FUN_00a47b66(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int local_414;
  int local_410;
  int local_40c;
  undefined1 local_408 [116];
  undefined1 local_394 [908];
  uint local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)local_394;
  if (*(short *)((int)in_ECX + 0x289e) == 0) {
    in_ECX[0xa28] = 0;
    if (in_ECX[0x13] == 0) {
      uVar1 = FUN_00bbf7c0(in_ECX[0x12]);
      iVar3 = FUN_004013f0(uVar1);
      in_ECX[0x13] = iVar3;
    }
    iVar3 = FUN_00bbf620(5,in_ECX + 0x14,in_ECX[0x13],in_ECX[0x12],1);
    iVar2 = FUN_00bbf7c0(in_ECX[0x12]);
    if (iVar3 != iVar2) {
      uVar1 = FUN_00bbf070(local_408);
      FUN_00bbee00(uVar1);
      FUN_00bb771e("NetworkConnection.cpp",0x25f,"RSA_public_encrypt eror : %s\n",local_408);
      goto LAB_00a47cd1;
    }
    *(short *)((int)in_ECX + 0x289e) = *(short *)((int)in_ECX + 0x289e) + 1;
  }
  else if (*(short *)((int)in_ECX + 0x289e) != 1) goto LAB_00a47cd1;
  local_410 = in_ECX[0x13] + in_ECX[0xa28];
  local_414 = FUN_00bbf7c0(in_ECX[0x12]);
  local_414 = local_414 - in_ECX[0xa28];
  iVar3 = WSASend(in_ECX[0x11],&local_414,1,&local_40c,0,0,0);
  if (iVar3 == -1) {
    iVar3 = WSAGetLastError();
    if (iVar3 == 0x2733) {
      uVar4 = in_ECX[0xa24];
      if ((uVar4 & 2) == 0) {
        uVar4 = uVar4 | 2;
        in_ECX[0xa24] = uVar4;
        WSAAsyncSelect(in_ECX[0x11],(HWND)in_ECX[4],40000,uVar4);
      }
    }
  }
  else {
    in_ECX[0xa28] = in_ECX[0xa28] + local_40c;
    iVar3 = FUN_00bbf7c0(in_ECX[0x12]);
    if (iVar3 <= in_ECX[0xa28]) {
      if (in_ECX[0x13] != 0) {
        FUN_00401430(in_ECX[0x13]);
        in_ECX[0x13] = 0;
      }
      FUN_00bbe2c0(in_ECX[0x12]);
      in_ECX[0x12] = 0;
      in_ECX[0x10] = 4;
      *(undefined1 *)(in_ECX + 2) = 1;
      (**(code **)(*in_ECX + 0x28))();
    }
  }
LAB_00a47cd1:
  __security_check_cookie(local_8 ^ (uint)local_394);
  return;
}

