// 00bb5290 Stream_ReadString size=219

void FUN_00bb5290(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint extraout_ECX;
  uint uVar3;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined *apuStack_58 [10];
  undefined1 auStack_30 [4];
  undefined1 uStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &UNK_00c374f7;
  *unaff_FS_OFFSET = &uStack_10;
  func_0x00bb4310(&uStack_14);
  iVar2 = *(int *)(in_ECX + 4);
  uVar3 = *(uint *)(iVar2 + 4);
  if (uVar3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar2 + 8) - uVar3;
  }
  uVar4 = uStack_14 & 0xffff;
  if ((uint)(iVar1 - *(int *)(in_ECX + 0xc)) < uVar4) {
    uStack_18 = 0xf;
    uStack_1c = 0;
    uStack_2c = 0;
    func_0x004096a0(&UNK_00cc5214,0x2f);
    uStack_8 = 0;
    func_0x0086ea70(auStack_30);
    apuStack_58[0] = &UNK_00cc21f0;
    func_0x004dd2a4(apuStack_58,&UNK_00d2e928);
    uVar3 = extraout_ECX;
  }
  bVar5 = uVar3 < *(uint *)(iVar2 + 8);
  uStack_14 = uVar3;
  if (*(uint *)(iVar2 + 8) < uVar3) {
    func_0x004dd294();
    bVar5 = uStack_14 < *(uint *)(iVar2 + 8);
  }
  if (!bVar5) {
    func_0x004dd294();
  }
  iVar2 = *(int *)(in_ECX + 0xc) + uStack_14;
  func_0x00a27252(iVar2,uVar4 + iVar2,param_1);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + uVar4;
  *unaff_FS_OFFSET = uStack_10;
  return;
}


