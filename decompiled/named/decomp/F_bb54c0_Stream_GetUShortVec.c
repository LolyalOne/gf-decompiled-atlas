// 00bb54c0 Stream_GetUShortVec size=63

void FUN_00bb54c0(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint extraout_ECX;
  uint uVar5;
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
  puStack_c = &UNK_00c3751b;
  *unaff_FS_OFFSET = &uStack_10;
  iVar4 = *(int *)(in_ECX + 4);
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar4 + 8) - uVar5;
  }
  uVar2 = param_2 * 2;
  if ((uint)(iVar3 - *(int *)(in_ECX + 0xc)) < uVar2) {
    uStack_14 = 0xf;
    uStack_18 = 0;
    uStack_28 = 0;
    func_0x004096a0(&UNK_00cc5280,0x46);
    uStack_8 = 0;
    func_0x0086ea70(auStack_2c);
    apuStack_54[0] = &UNK_00cc21f0;
    func_0x004dd2a4(apuStack_54,&UNK_00d2e928);
    uVar5 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar4 + 8);
  if (uVar1 < uVar5) {
    func_0x004dd294();
    uVar1 = *(uint *)(iVar4 + 8);
  }
  if (uVar1 <= uVar5) {
    func_0x004dd294();
  }
  iVar4 = *(int *)(in_ECX + 0xc) + uVar5;
  func_0x00a2728f(iVar4,uVar2 + iVar4,uVar5);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + uVar2;
  *unaff_FS_OFFSET = uStack_10;
  return;
}


