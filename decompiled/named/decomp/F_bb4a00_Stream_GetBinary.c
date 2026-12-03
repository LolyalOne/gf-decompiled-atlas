// 00bb4a00 Stream_GetBinary size=114

void FUN_00bb4a00(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  undefined2 in_DX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  
  in(in_DX);
  *(char *)(unaff_EBP + -0x24) = (char)unaff_EBX;
  func_0x004096a0();
  *(undefined4 *)(unaff_EBP + -4) = unaff_EBX;
  func_0x0086ea70(unaff_EBP + -0x28);
  *(undefined **)(unaff_EBP + -0x50) = &UNK_00cc21f0;
  func_0x004dd2a4(unaff_EBP + -0x50,&UNK_00d2e928);
  uVar1 = *(uint *)(unaff_EDI + 8);
  if (uVar1 < extraout_ECX) {
    func_0x004dd294();
    uVar1 = *(uint *)(unaff_EDI + 8);
  }
  if (uVar1 <= extraout_ECX) {
    func_0x004dd294();
  }
  func_0x004dbdc0(*(undefined4 *)(unaff_EBP + 8),*(int *)(unaff_ESI + 0xc) + extraout_ECX,
                  *(undefined4 *)(unaff_EBP + 0xc));
  uVar2 = *(undefined4 *)(unaff_EBP + -0xc);
  *(int *)(unaff_ESI + 0xc) = *(int *)(unaff_ESI + 0xc) + *(int *)(unaff_EBP + 0xc);
  *unaff_FS_OFFSET = uVar2;
  return;
}


