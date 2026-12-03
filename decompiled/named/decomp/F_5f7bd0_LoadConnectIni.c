// 005f7bd0 LoadConnectIni size=921

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f7bd0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &UNK_00bf8112;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  in_ECX[1] = &UNK_00c8ba34;
  in_ECX[5] = 0;
  in_ECX[3] = 1;
  *(undefined2 *)(in_ECX + 9) = 1;
  uStack_8 = 0;
  *in_ECX = &UNK_00c8ba20;
  in_ECX[1] = &UNK_00c8ba1c;
  *(undefined2 *)(in_ECX + 2) = 0xffff;
  in_ECX[4] = 0xffffffff;
  *(undefined2 *)(in_ECX + 6) = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  iVar2 = func_0x00b28680();
  in_ECX[0xb] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0xb] + 4) = in_ECX[0xb];
  *(undefined4 *)in_ECX[0xb] = in_ECX[0xb];
  *(undefined4 *)(in_ECX[0xb] + 8) = in_ECX[0xb];
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  *(undefined1 *)((int)in_ECX + 0x5d) = 0;
  *(undefined1 *)((int)in_ECX + 0x5e) = 0;
  *(undefined1 *)((int)in_ECX + 0x5f) = 0;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x19] = 0x14;
  uStack_8._0_1_ = 1;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0x20;
  func_0x0046d480(0x20);
  uStack_8._0_1_ = 2;
  iVar2 = func_0x00b28680();
  in_ECX[0x1f] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x1f] + 4) = in_ECX[0x1f];
  *(undefined4 *)in_ECX[0x1f] = in_ECX[0x1f];
  *(undefined4 *)(in_ECX[0x1f] + 8) = in_ECX[0x1f];
  in_ECX[0x20] = 0;
  uStack_8._0_1_ = 3;
  iVar2 = func_0x00b28680();
  in_ECX[0x22] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x22] + 4) = in_ECX[0x22];
  *(undefined4 *)in_ECX[0x22] = in_ECX[0x22];
  *(undefined4 *)(in_ECX[0x22] + 8) = in_ECX[0x22];
  in_ECX[0x23] = 0;
  uStack_8._0_1_ = 4;
  in_ECX[0x24] = &UNK_00c8d7e4;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  func_0x00615080(0);
  uStack_8._0_1_ = 5;
  iVar2 = func_0x00bb6da0();
  in_ECX[0x29] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(in_ECX[0x29] + 4) = in_ECX[0x29];
  *(undefined4 *)in_ECX[0x29] = in_ECX[0x29];
  *(undefined4 *)(in_ECX[0x29] + 8) = in_ECX[0x29];
  in_ECX[0x2a] = 0;
  uStack_8._0_1_ = 6;
  iVar2 = func_0x00bb6da0();
  in_ECX[0x2c] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(in_ECX[0x2c] + 4) = in_ECX[0x2c];
  *(undefined4 *)in_ECX[0x2c] = in_ECX[0x2c];
  *(undefined4 *)(in_ECX[0x2c] + 8) = in_ECX[0x2c];
  in_ECX[0x2d] = 0;
  uStack_8._0_1_ = 7;
  iVar2 = func_0x00bb6da0();
  in_ECX[0x2f] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(in_ECX[0x2f] + 4) = in_ECX[0x2f];
  *(undefined4 *)in_ECX[0x2f] = in_ECX[0x2f];
  *(undefined4 *)(in_ECX[0x2f] + 8) = in_ECX[0x2f];
  in_ECX[0x30] = 0;
  uStack_8._0_1_ = 8;
  iVar2 = func_0x00bb6da0();
  in_ECX[0x32] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(in_ECX[0x32] + 4) = in_ECX[0x32];
  *(undefined4 *)in_ECX[0x32] = in_ECX[0x32];
  *(undefined4 *)(in_ECX[0x32] + 8) = in_ECX[0x32];
  in_ECX[0x33] = 0;
  uStack_8._0_1_ = 9;
  iVar2 = func_0x00bb6da0();
  in_ECX[0x35] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(in_ECX[0x35] + 4) = in_ECX[0x35];
  *(undefined4 *)in_ECX[0x35] = in_ECX[0x35];
  *(undefined4 *)(in_ECX[0x35] + 8) = in_ECX[0x35];
  in_ECX[0x36] = 0;
  uStack_8._0_1_ = 10;
  iVar2 = func_0x00bb6da0();
  in_ECX[0x38] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(in_ECX[0x38] + 4) = in_ECX[0x38];
  *(undefined4 *)in_ECX[0x38] = in_ECX[0x38];
  *(undefined4 *)(in_ECX[0x38] + 8) = in_ECX[0x38];
  in_ECX[0x39] = 0;
  uStack_8._0_1_ = 0xb;
  iVar2 = func_0x00bb6da0();
  in_ECX[0x3b] = iVar2;
  *(undefined1 *)(iVar2 + 0x2d) = 1;
  *(undefined4 *)(in_ECX[0x3b] + 4) = in_ECX[0x3b];
  *(undefined4 *)in_ECX[0x3b] = in_ECX[0x3b];
  *(undefined4 *)(in_ECX[0x3b] + 8) = in_ECX[0x3b];
  in_ECX[0x3c] = 0;
  uStack_8._0_1_ = 0xc;
  iVar2 = func_0x00b28680();
  in_ECX[0x3e] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x3e] + 4) = in_ECX[0x3e];
  *(undefined4 *)in_ECX[0x3e] = in_ECX[0x3e];
  *(undefined4 *)(in_ECX[0x3e] + 8) = in_ECX[0x3e];
  in_ECX[0x3f] = 0;
  uStack_8._0_1_ = 0xd;
  iVar2 = func_0x00b28680();
  in_ECX[0x41] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x41] + 4) = in_ECX[0x41];
  *(undefined4 *)in_ECX[0x41] = in_ECX[0x41];
  *(undefined4 *)(in_ECX[0x41] + 8) = in_ECX[0x41];
  in_ECX[0x42] = 0;
  *(undefined2 *)(in_ECX + 0x43) = 9;
  uStack_8._0_1_ = 0xe;
  if (_DAT_00d7574c == 0) {
    func_0x005ef300();
  }
  func_0x005f33b0();
  func_0x009e11e0(&UNK_005f4ee0);
  uStack_8._0_1_ = 0xf;
  cVar1 = func_0x009e1270(&UNK_00c8b168,0,0);
  if (cVar1 == '\0') {
    func_0x004fe8f0(0,&UNK_00c8ba00,&UNK_00c5fabc,&UNK_00c8b6f8,0x87);
    PostQuitMessage(0x12);
  }
  else {
    if (in_ECX[0xd] == 0) {
      iVar2 = func_0x004d95b0(0xe0);
      uStack_8._0_1_ = 0x10;
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = func_0x0045e360(0);
      }
      uStack_8._0_1_ = 0xf;
      in_ECX[0xd] = uVar3;
    }
    func_0x005f6b80();
    func_0x0060e9e0();
  }
  func_0x005ebfd0();
  *unaff_FS_OFFSET = uStack_10;
  return;
}


