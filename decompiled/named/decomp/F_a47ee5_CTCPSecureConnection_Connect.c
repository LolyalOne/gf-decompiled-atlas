// 00a47ee5 CTCPSecureConnection_Connect size=426

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a47ee5(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined2 uStack_1a8;
  undefined2 uStack_1a6;
  undefined4 uStack_1a4;
  undefined1 auStack_198 [200];
  undefined1 auStack_d0 [84];
  undefined1 auStack_7c [116];
  uint uStack_8;
  
  uStack_8 = _DAT_00d39fcc ^ (uint)auStack_7c;
  uStack_1a8 = 2;
  uStack_1a6 = Ordinal_9(*(undefined2 *)(in_ECX + 0x3c));
  uStack_1a4 = *(undefined4 *)(in_ECX + 0x38);
  iVar1 = WSASocketA(2,1,0,0,0,0);
  *(int *)(in_ECX + 0x44) = iVar1;
  if (iVar1 == -1) {
    func_0x005000d0(&UNK_00cb6e00);
    if (*(uint *)(in_ECX + 0x28cc) < 0x10) {
      iVar1 = in_ECX + 0x28b8;
    }
    else {
      iVar1 = *(int *)(in_ECX + 0x28b8);
    }
    OutputDebugStringA(iVar1);
  }
  else {
    func_0x00a49098(auStack_198,&UNK_00cb6de8,iVar1);
    OutputDebugStringA(auStack_198);
    *(undefined4 *)(in_ECX + 0x2890) = 0x10;
    Ordinal_101(*(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x10),40000,0x10);
    iVar1 = WSAConnect(*(undefined4 *)(in_ECX + 0x44),&uStack_1a8,0x10,0,0,0,0);
    if (iVar1 == -1) {
      iVar1 = Ordinal_111();
      func_0x00a49098(auStack_d0,&UNK_00cb6dd0,iVar1);
      func_0x005000d0(auStack_d0);
      OutputDebugStringA(auStack_d0);
      if (iVar1 != 0x2733) {
        func_0x00bb771e(&UNK_00cb6d1c,0xd9,&UNK_00cb6da0,iVar1);
        goto LAB_00a4807e;
      }
    }
    *(undefined4 *)(in_ECX + 0x2868) = 0;
    *(undefined4 *)(in_ECX + 0x286c) = 1;
    *(undefined4 *)(in_ECX + 0x2870) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 1;
    func_0x00bbfc00();
    func_0x00bbfb60();
    if (*(int *)(in_ECX + 0x48) == 0) {
      uVar2 = func_0x00bbe3e0();
      *(undefined4 *)(in_ECX + 0x48) = uVar2;
    }
    iVar1 = in_ECX + 0x50;
    func_0x00bbf950(iVar1,5);
    func_0x00bbf8c0(in_ECX + 0x58,5,iVar1);
    func_0x00bbf8c0(in_ECX + 0x460,5,iVar1);
  }
LAB_00a4807e:
  func_0x004e2433();
  return;
}


