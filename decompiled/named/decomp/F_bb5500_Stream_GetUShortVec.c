// 00bb5500 Stream_GetUShortVec size=145

void FUN_00bb5500(void)

{
  uint uVar1;
  int iVar2;
  uint extraout_ECX;
  uint uVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  
  *(undefined4 *)(unaff_EBP + -0x10) = 0xf;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined1 *)(unaff_EBP + -0x24) = 0;
  func_0x004096a0(&UNK_00cc5280);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  func_0x0086ea70(unaff_EBP + -0x28);
  *(undefined **)(unaff_EBP + -0x50) = &UNK_00cc21f0;
  func_0x004dd2a4(unaff_EBP + -0x50,&UNK_00d2e928);
  uVar1 = *(uint *)(unaff_EBX + 8);
  bVar4 = extraout_ECX < uVar1;
  *(uint *)(unaff_EBP + 0xc) = extraout_ECX;
  uVar3 = extraout_ECX;
  if (uVar1 < extraout_ECX) {
    func_0x004dd294();
    uVar3 = *(uint *)(unaff_EBP + 0xc);
    bVar4 = uVar3 < *(uint *)(unaff_EBX + 8);
  }
  if (!bVar4) {
    func_0x004dd294();
    uVar3 = *(uint *)(unaff_EBP + 0xc);
  }
  iVar2 = *(int *)(unaff_ESI + 0xd) + uVar3;
  func_0x00a2728f(iVar2,unaff_EDI + iVar2,*(undefined4 *)(unaff_EBP + 0xc));
  *(int *)(unaff_ESI + 0xd) = *(int *)(unaff_ESI + 0xd) + unaff_EDI;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


