// 00bb4900 Stream_SkipString size=164

void FUN_00bb4900(void)

{
  int iVar1;
  int in_ECX;
  int extraout_ECX;
  int iVar2;
  uint uVar3;
  uint extraout_EDX;
  undefined4 *unaff_FS_OFFSET;
  undefined *apuStack_58 [10];
  undefined1 auStack_30 [4];
  undefined1 uStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ushort auStack_14 [2];
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &UNK_00c374be;
  *unaff_FS_OFFSET = &uStack_10;
  func_0x00bb4310(auStack_14);
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(in_ECX + 4) + 8) - iVar1;
  }
  iVar2 = *(int *)(in_ECX + 0xc);
  uVar3 = (uint)auStack_14[0];
  if ((uint)(iVar1 - iVar2) < uVar3) {
    uStack_18 = 0xf;
    uStack_1c = 0;
    uStack_2c = 0;
    func_0x004096a0(&UNK_00cc51b8,0x1b);
    uStack_8 = 0;
    func_0x0086ea70(auStack_30);
    apuStack_58[0] = &UNK_00cc21f0;
    func_0x004dd2a4(apuStack_58,&UNK_00d2e928);
    iVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  *(uint *)(in_ECX + 0xc) = uVar3 + iVar2;
  *unaff_FS_OFFSET = uStack_10;
  return;
}


