// 00bb49b0 Stream_GetBinary size=78

void FUN_00bb49b0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint extraout_ECX;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined *apuStack_54 [10];
  undefined1 auStack_2c [4];
  undefined1 uStack_28;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &UNK_00c374d0;
  *unaff_FS_OFFSET = &uStack_10;
  iVar2 = *(int *)(in_ECX + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  if ((uint)(iVar3 - *(int *)(in_ECX + 0xc)) < param_2) {
    uStack_14 = 0xf;
    uStack_18 = 0;
    uStack_28 = 0;
    func_0x004096a0(&UNK_00cc51d4,0x3c);
    uStack_8 = 0;
    func_0x0086ea70(auStack_2c);
    apuStack_54[0] = &UNK_00cc21f0;
    func_0x004dd2a4(apuStack_54,&UNK_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    func_0x004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    func_0x004dd294();
  }
  func_0x004dbdc0(param_1,*(int *)(in_ECX + 0xc) + uVar4,param_2);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
  *unaff_FS_OFFSET = uStack_10;
  return;
}


