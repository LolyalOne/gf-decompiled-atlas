// 00a4808f CTCPSecureConnection_OnConnect size=279

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a4808f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [88];
  undefined1 auStack_78 [112];
  uint uStack_8;
  
  uStack_8 = _DAT_00d39fcc ^ (uint)auStack_78;
  if ((param_1 < 10000) || (param_1 == 0x2733)) {
    uStack_d8 = 1;
    iVar1 = Ordinal_21(*(undefined4 *)(in_ECX + 0x44),6,1,&uStack_d8,4);
    if (iVar1 == -1) {
      uVar2 = Ordinal_111();
      uVar4 = *(undefined4 *)(in_ECX + 0x44);
      puVar3 = &UNK_00cb6e50;
    }
    else {
      uStack_d4 = 1;
      iVar1 = Ordinal_21(*(undefined4 *)(in_ECX + 0x44),0xffff,8,&uStack_d4,4);
      if (iVar1 != -1) {
        OutputDebugStringA(&UNK_00cb6e14);
        *(undefined4 *)(in_ECX + 0x2890) = 0x21;
        Ordinal_101(*(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x10),40000,0x21);
        *(undefined4 *)(in_ECX + 0x40) = 2;
        goto LAB_00a48194;
      }
      uVar2 = Ordinal_111();
      uVar4 = *(undefined4 *)(in_ECX + 0x44);
      puVar3 = &UNK_00cb6e28;
    }
    func_0x004dc628(auStack_d0,200,puVar3,uVar4,uVar2);
    func_0x005000d0(auStack_d0);
    OutputDebugStringA(auStack_d0);
  }
  else {
    func_0x00bb771e(&UNK_00cb6d1c,0x10b,&UNK_00cb6e74,param_1);
  }
LAB_00a48194:
  func_0x004e2433();
  return;
}


