// 00a47b66 CTCPSecureConnection_SendSecure size=386

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a47b66(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iStack_414;
  int iStack_410;
  int iStack_40c;
  undefined1 auStack_408 [116];
  undefined1 auStack_394 [908];
  uint uStack_8;
  
  uStack_8 = _DAT_00d39fcc ^ (uint)auStack_394;
  if (*(short *)((int)in_ECX + 0x289e) == 0) {
    in_ECX[0xa28] = 0;
    if (in_ECX[0x13] == 0) {
      uVar1 = func_0x00bbf7c0(in_ECX[0x12]);
      iVar3 = func_0x004013f0(uVar1);
      in_ECX[0x13] = iVar3;
    }
    iVar3 = func_0x00bbf620(5,in_ECX + 0x14,in_ECX[0x13],in_ECX[0x12],1);
    iVar2 = func_0x00bbf7c0(in_ECX[0x12]);
    if (iVar3 != iVar2) {
      uVar1 = func_0x00bbf070(auStack_408);
      func_0x00bbee00(uVar1);
      func_0x00bb771e(&UNK_00cb6d1c,0x25f,&UNK_00cb6d34,auStack_408);
      goto LAB_00a47cd1;
    }
    *(short *)((int)in_ECX + 0x289e) = *(short *)((int)in_ECX + 0x289e) + 1;
  }
  else if (*(short *)((int)in_ECX + 0x289e) != 1) goto LAB_00a47cd1;
  iStack_410 = in_ECX[0x13] + in_ECX[0xa28];
  iStack_414 = func_0x00bbf7c0(in_ECX[0x12]);
  iStack_414 = iStack_414 - in_ECX[0xa28];
  iVar3 = WSASend(in_ECX[0x11],&iStack_414,1,&iStack_40c,0,0,0);
  if (iVar3 == -1) {
    iVar3 = Ordinal_111();
    if (iVar3 == 0x2733) {
      uVar4 = in_ECX[0xa24];
      if ((uVar4 & 2) == 0) {
        uVar4 = uVar4 | 2;
        in_ECX[0xa24] = uVar4;
        Ordinal_101(in_ECX[0x11],in_ECX[4],40000,uVar4);
      }
    }
  }
  else {
    in_ECX[0xa28] = in_ECX[0xa28] + iStack_40c;
    iVar3 = func_0x00bbf7c0(in_ECX[0x12]);
    if (iVar3 <= in_ECX[0xa28]) {
      if (in_ECX[0x13] != 0) {
        func_0x00401430(in_ECX[0x13]);
        in_ECX[0x13] = 0;
      }
      func_0x00bbe2c0(in_ECX[0x12]);
      in_ECX[0x12] = 0;
      in_ECX[0x10] = 4;
      *(undefined1 *)(in_ECX + 2) = 1;
      (**(code **)(*in_ECX + 0x28))();
    }
  }
LAB_00a47cd1:
  func_0x004e2433();
  return;
}


