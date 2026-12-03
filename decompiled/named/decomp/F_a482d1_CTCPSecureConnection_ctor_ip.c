// 00a482d1 CTCPSecureConnection_ctor_ip size=310

void FUN_00a482d1(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  undefined4 *puVar3;
  
  func_0x004ef3bc(0x10);
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  func_0x00a49f4e();
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *extraout_ECX = &UNK_00cb6e88;
  func_0x004ffae0();
  *(undefined1 *)(unaff_EBP + -4) = 1;
  func_0x00a4961c();
  *(undefined1 *)(unaff_EBP + -4) = 2;
  func_0x00a4961c();
  func_0x004ffae0();
  extraout_ECX[3] = *(undefined4 *)(unaff_EBP + 8);
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  *(undefined1 *)(unaff_EBP + -4) = 4;
  extraout_ECX[0xe] = uVar1;
  uVar1 = Ordinal_12(uVar1);
  func_0x005000d0(uVar1);
  *(undefined2 *)(extraout_ECX + 0xf) = *(undefined2 *)(unaff_EBP + 0x14);
  extraout_ECX[0xa24] = 0;
  *(undefined1 *)(extraout_ECX + 2) = 0;
  extraout_ECX[0xa23] = 0;
  extraout_ECX[0x10] = 0;
  extraout_ECX[0x12] = 0;
  extraout_ECX[0x13] = 0;
  extraout_ECX[1] = 0;
  *(undefined2 *)(extraout_ECX + 0xa25) = 0;
  *(undefined2 *)((int)extraout_ECX + 0x2896) = 0;
  *(undefined2 *)(extraout_ECX + 0xa27) = 0;
  *(undefined2 *)((int)extraout_ECX + 0x289e) = 0;
  extraout_ECX[0xa28] = 0;
  extraout_ECX[0xa2b] = 0;
  extraout_ECX[0xa2c] = 0;
  if (DAT_00d7bd8c == '\0') {
    FUN_00a47ea1();
  }
  if ((uint)extraout_ECX[0xc] < 0x10) {
    puVar3 = extraout_ECX + 7;
  }
  else {
    puVar3 = (undefined4 *)extraout_ECX[7];
  }
  uVar1 = CreateWindowExA(0,&UNK_00cb6d8c,puVar3,0,0x80000000,0x80000000,0,0,
                          *(undefined4 *)(unaff_EBP + 0xc),0,extraout_ECX[3],extraout_ECX);
  extraout_ECX[4] = uVar1;
  *(undefined4 **)(unaff_EBP + 0x14) = extraout_ECX;
  iVar2 = func_0x00a495e7(unaff_EBP + 0x14);
  if (iVar2 == 0) {
    *(undefined4 **)(unaff_EBP + 0x14) = extraout_ECX;
    func_0x00a49c7b(unaff_EBP + -0x1c,unaff_EBP + 0x14);
  }
  func_0x004ef45b();
  return;
}


